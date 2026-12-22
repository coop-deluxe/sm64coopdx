#ifndef SYNC_OBJECT_H
#define SYNC_OBJECT_H

#define MAX_SYNC_OBJECT_FIELDS 80
#define SYNC_ID_BLOCK_SIZE 4096

#include "pc/network/packets/packet.h"
#include "pc/lua/smlua_autogen.h"

enum SyncMode {
    SYNC_MODE_NONE, // no sync at all
    SYNC_MODE_STANDARD, // periodic sync, syncs standard fields by default
    SYNC_MODE_PERIODIC, // periodic sync, sync fields must be specified manually
    SYNC_MODE_ONLY_DEATH, // only sync on death
    SYNC_MODE_ONLY_EVENTS, // only sync with network_send_object
    SYNC_MODE_MAX
};

struct SyncObject {
    u32 id;
    struct Object* o;
    enum SyncMode syncMode;
    float maxSyncDistance;
    bool owned;
    f32 clockSinceUpdate;
    void* behavior;
    u16 txEventId;
    u16 rxEventId[MAX_PLAYERS];
    u16 randomSeed;
    u32 syncFieldCount;
    bool fullObjectSync;
    bool syncDeathEvent;
    float minUpdateRate;
    float maxUpdateRate;
    u8 (*ignore_if_true)(void);
    void (*on_received_pre)(u8 fromLocalIndex);
    void (*on_received_post)(u8 fromLocalIndex);
    void (*on_sent_pre)(void);
    void (*on_sent_post)(void);
    void (*override_ownership)(u8* shouldOverride, u8* shouldOwn);
    void (*on_forget)(void);
    void* syncFields[MAX_SYNC_OBJECT_FIELDS];
    u8 syncFieldsSizeBytes[MAX_SYNC_OBJECT_FIELDS];
    bool rememberLastReliablePacket;
    bool lastReliablePacketIsStale;
    u16 extendedModelId;
    struct Packet lastReliablePacket;
    u8 forgetting;
    u8 ctx;
};

  ////////////
 // system //
////////////

void sync_objects_init_system(void);
void sync_objects_update(void);
void sync_objects_clear(void);
/* |description|Removes a sync object locally without deleting its object.
For example, call it before `obj_mark_for_deletion` to delete a sync object locally without telling other players|descriptionEnd|*/
void sync_object_forget(u32 syncId);
void sync_object_forget_last_reliable_packet(u32 syncId);
/* |description|Initializes a sync object with the given sync mode.|descriptionEnd| */
struct SyncObject* sync_object_init(struct Object* o, enum SyncMode syncMode);
/* |description|Initializes a sync object with a custom max sync distance|descriptionEnd| */
struct SyncObject* sync_object_init_with_distance(struct Object *o, enum SyncMode syncMode, float maxSyncDistance);
void sync_object_init_standard_fields(u32 syncId);
void sync_object_init_field_with_size(struct Object *o, void *field, u8 sizeBytes);
/* |description|Registers an object field to be synced|descriptionEnd| */
OVERLOAD(sync_object_init_field) void sync_object_init_field_from_name(struct Object *o, const char *fieldName);

#define sync_object_init_field(o, field) \
    sync_object_init_field_with_size(o, &field, sizeof(field))

  /////////////
 // getters //
/////////////

/* |description|Retrieves a sync object from its sync ID|descriptionEnd| */
struct SyncObject* sync_object_get(u32 syncId);
struct SyncObject* sync_object_get_first(void);
struct SyncObject* sync_object_get_next(void);
/* |description|Retrieves the random seed of a sync object from its sync ID|descriptionEnd| */
u16 sync_object_get_random_seed(u32 syncId);
/* |description|Retrieves an object from a sync ID|descriptionEnd| */
struct Object* sync_object_get_object(u32 syncId);
/* |description|Checks if a sync object is initialized using a `syncId`|descriptionEnd| */
bool sync_object_is_initialized(u32 syncId);
/* |description|Checks if a sync object is owned locally using a `syncId`|descriptionEnd| */
bool sync_object_is_owned_locally(u32 syncId);
struct Packet* sync_object_get_last_reliable_packet(u32 syncId);

  /////////////
 // setters //
/////////////

void sync_object_override_object(u32 syncId, struct Object* o);
/* |description|Changes the sync mode of a sync object|descriptionEnd|*/
void sync_object_set_mode(u32 syncId, enum SyncMode syncMode);

  ///////////
 // utils //
///////////

float player_distance(struct MarioState* marioState, struct Object* o);
bool sync_object_should_own(u32 syncId);
bool sync_object_set_id(struct Object* o);

#endif