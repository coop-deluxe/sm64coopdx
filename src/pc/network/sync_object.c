#include "types.h"
#include "sync_object.h"
#include "network.h"
#include "behavior_table.h"
#include "object_constants.h"
#include "object_fields.h"
#include "game/area.h"
#include "game/object_list_processor.h"
#include "game/obj_behaviors.h"
#include "game/object_helpers.h"
#include "pc/debuglog.h"
#include "pc/utils/misc.h"
#include "data/dynos_cmap.cpp.h"
#include "pc/debug_context.h"
#include "pc/lua/smlua_utils.h"

static void* sSoMap = NULL;

#define FORGET_TIMEOUT 10

struct SyncObjectForgetEntry {
    struct SyncObject* so;
    s32 forgetTimer;
    struct SyncObjectForgetEntry* next;
};
struct SyncObjectForgetEntry* sForgetList = NULL;

static u32 sNextSyncId = SYNC_ID_BLOCK_SIZE / 2;

  ////////////
 // system //
////////////

void sync_objects_init_system(void) {
    sSoMap = hmap_create(true);
}

void sync_objects_update(void) {
    struct SyncObjectForgetEntry* prev = NULL;
    struct SyncObjectForgetEntry* entry = sForgetList;
    while (entry) {
        struct SyncObjectForgetEntry* next = entry->next;
        if (entry->forgetTimer == FORGET_TIMEOUT) {
            struct SyncObject* currentSo = sync_object_get(entry->so->id);
            if (currentSo == entry->so) {
                hmap_del(sSoMap, entry->so->id);
            }
        }

        if (entry->forgetTimer-- <= 0) {
            if (prev) {
                prev->next = next;
            } else {
                sForgetList = next;
            }
            //LOG_INFO("Freeing sync object %u : %s\n", entry->so->id, get_behavior_name_from_id(get_id_from_behavior(entry->so->behavior)));
            smlua_free(entry->so, LOT_SYNCOBJECT);
            free(entry);

        } else {
            prev = entry;
        }

        entry = next;
    }
}

void sync_objects_clear(void) {
    sNextSyncId = SYNC_ID_BLOCK_SIZE / 2;
    network_on_init_area();

    for (struct SyncObject* so = sync_object_get_first(); so != NULL; so = sync_object_get_next()) {
        sync_object_forget(so->id);
    }
    hmap_clear(sSoMap);
}

void sync_object_forget(u32 syncId) {
    struct SyncObject* so = sync_object_get(syncId);
    if (!so) { return; }
    if (so->forgetting) { return; }

    // invalidate last packet sent
    if (so != NULL && so->o != NULL && so->o->oSyncID < SYNC_ID_BLOCK_SIZE) {
        u32 syncId2 = so->o->oSyncID;
        struct SyncObject* so2 = sync_object_get(syncId2);
        if (so == so2) {
            so->lastReliablePacket.error = true;
        }

        if (so->syncMode != SYNC_MODE_NONE) {
            area_remove_sync_ids_add(syncId2);
        }
    }

    if (so->on_forget != NULL && so->o) {
        struct Object* lastObject = gCurrentObject;
        gCurrentObject = so->o;
        so->on_forget();
        gCurrentObject = lastObject;
    }

    if (so->o) {
        so->o->oSyncID = 0;
        so->o->coopFlags &= (~COOP_OBJ_FLAG_INITIALIZED);
    }

    so->forgetting = true;

    // add it to a list to free later
    struct SyncObjectForgetEntry* newEntry = calloc(1, sizeof(struct SyncObjectForgetEntry));
    newEntry->so = so;
    newEntry->forgetTimer = FORGET_TIMEOUT;
    if (sForgetList == NULL) {
        sForgetList = newEntry;
    } else {
        struct SyncObjectForgetEntry* entry = sForgetList;
        while (entry->next != NULL) {
            entry = entry->next;
        }
        entry->next = newEntry;
    }
    //LOG_INFO("Scheduling sync object to free %u : %s\n", so->id, get_behavior_name_from_id(get_id_from_behavior(so->behavior)));

}

void sync_object_forget_last_reliable_packet(u32 syncId) {
    struct SyncObject* so = sync_object_get(syncId);
    if (!so) { return; }
    so->lastReliablePacket.error = true;
}

// MurmurHash3 finalizer
u16 sync_object_get_random_seed(u32 syncId) {
    u32 h = syncId ^ gNetworkAreaRandomSeed;

    h ^= h >> 16;
    h *= 0x85ebca6b;
    h ^= h >> 13;
    h *= 0xc2b2ae35;
    h ^= h >> 16;

    return (u16)h;
}

void sync_object_set_mode(u32 syncId, enum SyncMode syncMode) {
    struct SyncObject* so = sync_object_get(syncId);
    if (so == NULL || (u32)syncMode >= SYNC_MODE_MAX) { return; }

    so->syncMode = syncMode;
}

struct SyncObject* sync_object_init(struct Object* o, enum SyncMode syncMode) {
    bool periodic = (syncMode == SYNC_MODE_STANDARD || syncMode == SYNC_MODE_PERIODIC);
    return sync_object_init_with_distance(o, syncMode, periodic ? 4000.0f : 0);
}

struct SyncObject* sync_object_init_with_distance(struct Object *o, enum SyncMode syncMode, float maxSyncDistance) {
    if (!o) { return NULL; }
    if ((u32)syncMode >= SYNC_MODE_MAX) { return NULL; }
    if (o->coopFlags & COOP_OBJ_FLAG_NON_SYNC) { return NULL; }

    bool hadSyncId = (o->oSyncID != 0);
    // generate new sync ID
    if (!sync_object_set_id(o)) {
        LOG_ERROR("failed to set sync id for object w/behavior %d (init_object)", get_id_from_behavior(o->behavior));
        o->activeFlags = ACTIVE_FLAG_DEACTIVATED;
        return NULL;
    }
    u32 id = o->oSyncID;

    // set default values for sync object
    struct SyncObject* so = sync_object_get(id);
    if (!so) {
        LOG_ERROR("Failed to get sync object in init");
        return NULL;
    }

    if (o->coopFlags & COOP_OBJ_FLAG_INITIALIZED) {
        return so;
    }

    so->id = id;
    so->o = o;
    so->syncMode = syncMode;
    so->maxSyncDistance = maxSyncDistance;
    so->owned = false;
    so->clockSinceUpdate = clock_elapsed();
    so->syncFieldCount = 0;
    so->lastReliablePacketIsStale = false;
    so->rememberLastReliablePacket = true;
    so->behavior = (BehaviorScript*)o->behavior;
    for (s32 i = 0; i < MAX_PLAYERS; i++) {
        so->rxEventId[i] = 0;
    }
    so->txEventId = 0;
    so->fullObjectSync = false;
    so->minUpdateRate = 0.33f;
    so->maxUpdateRate = 0.00f;
    so->ignore_if_true = NULL;
    so->on_received_pre = NULL;
    so->on_received_post = NULL;
    so->on_sent_pre = NULL;
    so->on_sent_post = NULL;
    so->override_ownership = NULL;
    so->on_forget = NULL;
    so->syncDeathEvent = true;
    so->ctx = 0;

    if (!hadSyncId) {
        so->extendedModelId = 0xFFFF;
        so->randomSeed = sync_object_get_random_seed(o->oSyncID);
    }

    memset(so->syncFields, 0, sizeof(so->syncFields));
    memset(so->syncFieldsSizeBytes, 0, sizeof(so->syncFieldsSizeBytes));

    so->lastReliablePacket.error = true;

    if (syncMode == SYNC_MODE_STANDARD) {
       sync_object_init_standard_fields(id);
    }

    o->coopFlags |= COOP_OBJ_FLAG_INITIALIZED;

    return so;
}

void sync_object_init_standard_fields(u32 syncId) {
    struct SyncObject* so = sync_object_get(syncId);

    if (!so || !so->o) { return; }

    struct Object* o = so->o;

    sync_object_init_field_with_size(o, &o->oPosX, sizeof(f32) * 7);
    sync_object_init_field_with_size(o, &o->oAction, sizeof(u32));
    sync_object_init_field_with_size(o, &o->oPrevAction, sizeof(u32));
    sync_object_init_field_with_size(o, &o->oSubAction, sizeof(u32));
    sync_object_init_field_with_size(o, &o->oInteractStatus, sizeof(u32));
    sync_object_init_field_with_size(o, &o->oHeldState, sizeof(u32));
    sync_object_init_field_with_size(o, &o->oMoveAngleYaw, sizeof(u32));
    sync_object_init_field_with_size(o, &o->oTimer, sizeof(u32));
    sync_object_init_field_with_size(o, &o->activeFlags, sizeof(s16));
    sync_object_init_field_with_size(o, &o->header.gfx.node.flags, sizeof(s16));
    sync_object_init_field_with_size(o, &o->oIntangibleTimer, sizeof(s32));
}

void sync_object_init_field_with_size(struct Object *o, void *field, u8 sizeBytes) {
    if (o->coopFlags & COOP_OBJ_FLAG_NON_SYNC) { return; }
    if (o->oSyncID == 0) { return; }

    SOFT_ASSERT(sizeBytes > 0);

    // remember to synchronize this extra field
    struct SyncObject* so = sync_object_get(o->oSyncID);
    if (!so) { return; }
    u32 index = so->syncFieldCount++;
    if (so->syncFieldCount >= MAX_SYNC_OBJECT_FIELDS) {
        so->syncFieldCount = MAX_SYNC_OBJECT_FIELDS - 1;
        LOG_ERROR("Sync Object %u tried to set too many sync fields!", o->oSyncID);
        return;
    }
    so->syncFields[index] = field;
    so->syncFieldsSizeBytes[index] = sizeBytes;
}

extern void* get_object_field_from_name(struct Object* obj, const char* name, u8* outSize);

void sync_object_init_field_from_name(struct Object *o, const char *fieldName) {
    if (!o || o->coopFlags & COOP_OBJ_FLAG_NON_SYNC) {
        LOG_ERROR("Invalid object passed to sync_object_init_field");
        return;
    }

    u8 size;
    void* field = get_object_field_from_name(o, fieldName, &size);

    if (size == 0) {
        LOG_ERROR("Invalid field %s passed to sync_object_init_field", fieldName);
        return;
    }

    sync_object_init_field_with_size(o, field, size);
}

  /////////////
 // getters //
/////////////

struct SyncObject* sync_object_get(u32 syncId) {
    if (syncId == 0) { return NULL; }
    return hmap_get(sSoMap, syncId);
}

struct SyncObject* sync_object_get_first(void) {
    return hmap_begin(sSoMap);
}

struct SyncObject* sync_object_get_next(void) {
    return hmap_next(sSoMap);
}

struct Object* sync_object_get_object(u32 syncId) {
    struct SyncObject* so = sync_object_get(syncId);
    return so ? so->o : NULL;
}

bool sync_object_is_initialized(u32 syncId) {
    if (syncId == 0) { return false; }
    struct SyncObject* so = sync_object_get(syncId);
    if (so == NULL || so->o == NULL) { return false; }
    return so->o->coopFlags & COOP_OBJ_FLAG_INITIALIZED;
}

bool sync_object_is_owned_locally(u32 syncId) {
    struct SyncObject* so = sync_object_get(syncId);
    if (so == NULL) { return false; }

    // check for override
    u8 shouldOverride = FALSE;
    u8 shouldOwn = FALSE;
    if (so->override_ownership != NULL) {
        extern struct Object* gCurrentObject;
        struct Object* tmp = gCurrentObject;
        gCurrentObject = so->o;
        so->override_ownership(&shouldOverride, &shouldOwn);
        gCurrentObject = tmp;
        if (shouldOverride) { return shouldOwn; }
    }

    return so->owned;
}

struct Packet* sync_object_get_last_reliable_packet(u32 syncId) {
    struct SyncObject* so = sync_object_get(syncId);
    if (!so) { return NULL; }
    return &so->lastReliablePacket;
}

  /////////////
 // setters //
/////////////

void sync_object_override_object(u32 syncId, struct Object* o) {
    struct SyncObject* so = sync_object_get(syncId);
    if (!so) { return; }
    so->o = o;
}

  ///////////
 // utils //
///////////

// todo: move this to somewhere more general
float player_distance(struct MarioState* marioState, struct Object* o) {
    if (marioState->marioObj == NULL) { return 0; }
    f32 mx = marioState->marioObj->header.gfx.pos[0] - o->oPosX;
    f32 my = marioState->marioObj->header.gfx.pos[1] - o->oPosY;
    f32 mz = marioState->marioObj->header.gfx.pos[2] - o->oPosZ;
    mx *= mx;
    my *= my;
    mz *= mz;
    return sqrt(mx + my + mz);
}

bool sync_object_should_own(u32 syncId) {
    struct SyncObject* so = sync_object_get(syncId);
    if (!so) { return false; }

    // don't own objects while area sync is invalid
    if (gNetworkPlayerLocal == NULL || !gNetworkPlayerLocal->currAreaSyncValid) {
        return false;
    }

    // always own objects in credit sequence
    if (gCurrActStarNum == 99) { return true; }

    // check for override
    u8 shouldOverride = FALSE;
    u8 shouldOwn = FALSE;
    if (so->override_ownership != NULL) {
        extern struct Object* gCurrentObject;
        struct Object* tmp = gCurrentObject;
        gCurrentObject = so->o;
        so->override_ownership(&shouldOverride, &shouldOwn);
        gCurrentObject = tmp;
        if (shouldOverride) { return shouldOwn; }
    }

    // own held objects
    if (gMarioStates[0].heldByObj == so->o) { return true; }

    // don't own other held objects
    for (s32 i = 1; i < MAX_PLAYERS; i++) {
        if (gMarioStates[i].heldByObj == so->o) { return false; }
    }

    if (so->o->oHeldState == HELD_HELD && so->o->heldByPlayerIndex == 0) { return true; }

    // check distance

    s32 selfDistance = (s32)player_distance(&gMarioStates[0], so->o);

    for (s32 i = 1; i < MAX_PLAYERS; i++) {
        if (!is_player_in_local_area(&gMarioStates[i])) { continue; }

        s32 otherDistance = (s32)player_distance(&gMarioStates[i], so->o);

        if (selfDistance == otherDistance) {
            // fallback to lowest global if distances are equivalent
            if (network_global_index_from_local(i) < gNetworkPlayerLocal->globalIndex) { return false; }
        } else if (otherDistance < selfDistance) {
            return false;
        }
    }

    if (so->o->oHeldState == HELD_HELD && so->o->heldByPlayerIndex != 0) { return false; }

    return true;
}

u32 sync_object_get_available_local_id(void) {
    u32 startId = (gNetworkPlayers[0].globalIndex + 1) * SYNC_ID_BLOCK_SIZE;
    u32 endId = startId + SYNC_ID_BLOCK_SIZE;
    for (u32 id = startId; id < endId; id++) {
        struct SyncObject* so = sync_object_get(id);
        if (so) { continue; }
        return id;
    }
    return 0;
}

bool sync_object_set_id(struct Object* o) {
    u32 syncId = o->oSyncID;
    u8 ctx = o->ctx;

    if (syncId == 0) {
        if (!gNetworkAreaLoaded) {
            // check if we should set our id based on our parent
            if (o->parentObj != NULL && o->parentObj->oSyncID > 0 && (o->parentObj->oSyncID % 10) == 0) {
                for (s32 i = 0; i < 10; i++) {
                    u32 tSyncId = o->parentObj->oSyncID + i;
                    struct SyncObject* so = sync_object_get(tSyncId);
                    if (so && so->o != NULL) { continue; }
                    syncId = tSyncId;
                    break;
                }
            }

            // while loading, just fill in sync ids from 1 to SYNC_ID_BLOCK_SIZE
            if (syncId == 0) {
                for (s32 i = 1; i < SYNC_ID_BLOCK_SIZE; i++) {
                    sNextSyncId++;
                    sNextSyncId = sNextSyncId % SYNC_ID_BLOCK_SIZE;
                    struct SyncObject* so = sync_object_get(sNextSyncId);
                    if (so && so->o != NULL) { continue; }
                    syncId = sNextSyncId;
                    break;
                }
            }
        } else {
            // no longer loading, require reserved id
            syncId = sync_object_get_available_local_id();
        }
    }

    if (syncId == 0 || !ctx) {
        o->oSyncID = 0;
        LOG_ERROR("failed to set sync id for object w/behavior %d (set_sync_id) %u", get_id_from_behavior(o->behavior), gNetworkAreaLoaded);
        return !ctx;
    }

    struct SyncObject* so = sync_object_get(syncId);

    if (!so) {
        so = calloc(1, sizeof(struct SyncObject));
        so->extendedModelId = 0xFFFF;
        so->randomSeed = sync_object_get_random_seed(syncId);
        hmap_put(sSoMap, syncId, so);
        //LOG_INFO("Allocated sync object @ %u, size %ld", syncId, (long int)hmap_len(sSoMap));
    } else if (so->o != o) {
        LOG_INFO("Already exists...");
    }

    if (!so) {
        LOG_ERROR("failed to set sync id (o) for object w/behavior %d (set_sync_id) %u, ctx %u", get_id_from_behavior(o->behavior), gNetworkAreaLoaded, ctx);
        return false;
    }

    so->id = syncId;
    so->o = o;
    so->behavior = (BehaviorScript*) o->behavior;
    so->ctx = ctx;
    o->oSyncID = syncId;

    if (gNetworkAreaLoaded) {
        LOG_INFO("set sync id for object w/behavior %d, ctx %u", get_id_from_behavior(o->behavior), ctx);
    }

    return true;
}
