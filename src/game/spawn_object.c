#include <PR/ultratypes.h>
#include <stdio.h>

#include "audio/external.h"
#include "engine/geo_layout.h"
#include "engine/graph_node.h"
#include "engine/math_util.h"
#include "engine/surface_collision.h"
#include "level_table.h"
#include "memory.h"
#include "object_constants.h"
#include "object_fields.h"
#include "object_helpers.h"
#include "object_list_processor.h"
#include "spawn_object.h"
#include "types.h"
#include "pc/network/network.h"
#include "pc/lua/smlua_hooks.h"
#include "pc/debug_context.h"
#include "pc/platform.h"

/**
 * The number of objects allocated up front when the object pool is created.
 * The pool grows past this on demand, up to OBJECT_POOL_CAPACITY.
 */
#define OBJECT_POOL_INIT_CAPACITY 256

/**
 * The number of objects in the pool that are currently allocated (not on the free list).
 */
static u32 sObjectPoolActiveCount = 0;

/**
 * An unused linked list struct that seems to have been replaced by ObjectNode.
 */
struct LinkedList {
    struct LinkedList *next;
    struct LinkedList *prev;
};

/**
 * Clear the doubly linked usedList. Singly link each item in the pool into
 * a list, and return this list in pFreeList.
 * Appears to have been replaced by init_free_object_list.
 */
void unused_init_free_list(struct LinkedList *usedList, struct LinkedList **pFreeList,
                           struct LinkedList *pool, s32 itemSize, s32 poolLength) {
    s32 i;
    struct LinkedList *node = pool;

    usedList->next = usedList;
    usedList->prev = usedList;

    *pFreeList = pool;

    for (i = 0; i < poolLength - 1; i++) {
        // Add next node to free list
        node = (struct LinkedList *) ((u8 *) node + itemSize);
        pool->next = node;
        pool = node;
    }

    // End the list
    pool->next = NULL;
}

/**
 * Attempt to allocate a node from freeList (singly linked) and append it
 * to the end of destList (doubly linked). Return the object, or NULL if
 * freeList is empty.
 * Appears to have been replaced by try_allocate_object.
 */
struct LinkedList *unused_try_allocate(struct LinkedList *destList,
                                       struct LinkedList *freeList) {
    if (!destList || !freeList) { return NULL; }
    struct LinkedList *node = freeList->next;

    if (node != NULL) {
        // Remove from free list
        freeList->next = node->next;

        // Insert at the end of destination list
        node->prev = destList->prev;
        node->next = destList;
        destList->prev->next = node;
        destList->prev = node;
    }

    return node;
}

/**
 * Allocate a new, zeroed and deactivated object at the end of the object pool.
 * Returns NULL if the pool is full or the allocation failed.
 *
 * Objects are never freed or removed from the pool once allocated. Pointers to
 * unloaded objects are kept around by behaviors, sync objects and Lua mods, and
 * they must stay readable, as they were when the pool was a static array.
 */
static struct Object *object_pool_alloc(void) {
    if (gObjectPool == NULL || gObjectPool->count >= OBJECT_POOL_CAPACITY) { return NULL; }

    struct Object *obj = growing_array_alloc(gObjectPool, sizeof(struct Object));
    if (obj == NULL) {
        LOG_ERROR("Failed to allocate a new object for the object pool (%u objects allocated)", gObjectPool->count);
        return NULL;
    }

    obj->activeFlags = ACTIVE_FLAG_DEACTIVATED;
    return obj;
}

/**
 * Add a new object to the pool and push it onto the free list.
 * Returns false if the pool could not grow.
 */
static bool grow_object_pool(void) {
    struct Object *obj = object_pool_alloc();
    if (obj == NULL) { return false; }

    // Every object in the pool is a child of gObjParentGraphNode, loaded or not
    geo_reset_object_node(&obj->header.gfx);

    obj->header.next = gFreeObjectList.next;
    gFreeObjectList.next = &obj->header;
    return true;
}

/**
 * Returns whether an object can be allocated without having to unload an
 * unimportant object to make room for it.
 */
bool object_pool_has_free_slot(void) {
    return gFreeObjectList.next != NULL
        || (gObjectPool != NULL && gObjectPool->count < OBJECT_POOL_CAPACITY);
}

/**
 * Returns the number of objects currently allocated from the object pool.
 */
u32 object_pool_get_active_count(void) {
    return sObjectPoolActiveCount;
}

/**
 * Attempt to allocate an object from freeList (singly linked) and append it
 * to the end of destList (doubly linked). The object pool is grown if
 * freeList is the global free list and it is empty. Return the object, or NULL
 * if no object could be allocated.
 */
struct Object *try_allocate_object(struct ObjectNode *destList, struct ObjectNode *freeList) {
    struct ObjectNode *nextObj = NULL;

    if (destList == NULL || freeList == NULL) {
        LOG_ERROR("Failed to try and allocate a object because either the destList %p or freeList %p was NULL!", destList, freeList);
        return NULL;
    }

    // Out of free slots, grow the pool if it hasn't reached its capacity yet
    if (freeList->next == NULL && freeList == &gFreeObjectList) {
        grow_object_pool();
    }

    if ((nextObj = freeList->next) != NULL) {
        // Remove from free list
        freeList->next = nextObj->next;

        // Insert at end of destination list
        nextObj->prev = destList->prev;
        nextObj->next = destList;
        if (destList->prev != NULL) {
            destList->prev->next = nextObj;
        } else {
            LOG_ERROR("The previous object in the destination list %p was NULL! Unexpected errors may occur.", destList);
        }
        destList->prev = nextObj;
    } else {
        return NULL;
    }

    geo_remove_child(&nextObj->gfx.node);
    geo_add_child(&gObjParentGraphNode, &nextObj->gfx.node);

    if (freeList == &gFreeObjectList) { sObjectPoolActiveCount++; }

    struct Object* ret = (struct Object *) nextObj;
    ret->ctx = 0
        | ((u8)CTX_WITHIN(CTX_LEVEL_SCRIPT) << 0)
        | ((u8)CTX_WITHIN(CTX_HOOK)         << 1);

    ret->header.gfx.sharedChild = NULL;

    return ret;
}

/**
 * Remove the node from the doubly linked list it's in, and place it in the
 * singly linked freeList.
 * This function seems to have been replaced by deallocate_object.
 */
void unused_deallocate(struct LinkedList *freeList, struct LinkedList *node) {
    if (!node || !freeList) { return; }
    // Remove from doubly linked list
    node->next->prev = node->prev;
    node->prev->next = node->next;

    // Insert at beginning of singly linked list
    node->next = freeList->next;
    freeList->next = node;
}
/**
 * Remove the given object from the object list that it's currently in, and
 * insert it at the beginning of the free list (singly linked).
 */
static void deallocate_object(struct ObjectNode *freeList, struct ObjectNode *obj) {
    if (!obj || !freeList) { return; }
    // Remove from object list
    if (obj->next) { obj->next->prev = obj->prev; }
    if (obj->prev) { obj->prev->next = obj->next; }

    // Insert at beginning of free list
    obj->next = freeList->next;
    freeList->next = obj;

    if (freeList == &gFreeObjectList && sObjectPoolActiveCount > 0) { sObjectPoolActiveCount--; }
}

/**
 * Create the object pool if needed, and add every object in it to the free
 * object list, in pool order.
 * The pool is created once and never freed: it only grows, and objects that
 * were allocated in a previous level are reused.
 */
void init_free_object_list(void) {
    if (gObjectPool == NULL) {
        gObjectPool = growing_array_init(NULL, OBJECT_POOL_INIT_CAPACITY, malloc, free);
        if (gObjectPool == NULL) {
            sys_fatal("Failed to create the object pool");
        }

        // Allocate the initial objects up front, so most levels never need to grow the pool
        // Their graph nodes are reset by clear_objects
        while (gObjectPool->count < OBJECT_POOL_INIT_CAPACITY && object_pool_alloc() != NULL);
    }

    // Link each object in the pool to the following object
    struct ObjectNode *prev = &gFreeObjectList;
    growing_array_for_each_(gObjectPool, struct Object, obj) {
        prev->next = &obj->header;
        prev = &obj->header;
    }

    // End the list
    prev->next = NULL;

    sObjectPoolActiveCount = 0;
}

/**
 * Clear each object list, without adding the objects back to the free list.
 */
void clear_object_lists(struct ObjectNode *objLists) {
    if (!objLists) { return; }
    for (s32 i = 0; i < NUM_OBJ_LISTS; i++) {
        objLists[i].next = &objLists[i];
        objLists[i].prev = &objLists[i];
    }
}

/**
 * Delete the leaf graph nodes under obj and obj's siblings.
 */
UNUSED static void unused_delete_leaf_nodes(struct Object *obj) {
    if (!obj) { return; }
    struct Object *children;
    struct Object *sibling;
    struct Object *obj0 = obj;

    if ((children = (struct Object *) obj->header.gfx.node.children) != NULL) {
        unused_delete_leaf_nodes(children);
    } else {
        // No children
        obj_mark_for_deletion(obj);
    }

    while ((sibling = (struct Object *) obj->header.gfx.node.next) != obj0) {
        unused_delete_leaf_nodes(sibling);
        obj = (struct Object *) sibling->header.gfx.node.next;
    }
}

/**
 * Free the given object.
 */
void unload_object(struct Object *obj) {
    if (!obj) { return; }
    obj->activeFlags = ACTIVE_FLAG_DEACTIVATED;
    obj->prevObj = NULL;

    obj->header.gfx.throwMatrix = NULL;
    stop_sounds_from_source(obj->header.gfx.cameraToObject);
    geo_remove_child(&obj->header.gfx.node);
    geo_add_child(&gObjParentGraphNode, &obj->header.gfx.node);

    obj->header.gfx.node.flags &= ~GRAPH_RENDER_BILLBOARD;
    obj->header.gfx.node.flags &= ~GRAPH_RENDER_CYLBOARD;
    obj->header.gfx.node.flags &= ~GRAPH_RENDER_ACTIVE;

    // Clear Mario object pointers
    if (obj->behavior == bhvMario) {
        u8 playerIndex = obj->oBehParams - 1;
        if (playerIndex < MAX_PLAYERS) {
            gMarioObjects[playerIndex] = NULL;
            gMarioStates[playerIndex].marioObj = NULL;
        }
    }

    struct SyncObject* so = sync_object_get(obj->oSyncID);
    if (so && gNetworkType != NT_NONE) {
        if (so->syncDeathEvent) {
            network_send_object(obj);
        }

        // forget sync object
        if ((obj == so->o) && (obj->behavior == so->behavior)) {
            sync_object_forget(so->id);
        }

        smlua_call_event_hooks(HOOK_ON_SYNC_OBJECT_UNLOAD, obj);
    }

    obj->firstSurface = 0;
    obj->numSurfaces = 0;

    smlua_call_event_hooks(HOOK_ON_OBJECT_UNLOAD, obj);

    obj->customFields = NULL;

    deallocate_object(&gFreeObjectList, &obj->header);
}

/**
 * Attempt to allocate a new object slot into the given object list, freeing
 * an unimportant object if necessary. If this is not possible, hang using an
 * infinite loop.
 */
struct Object *allocate_object(struct ObjectNode *objList) {
    if (!objList) { return NULL; }
    struct Object *obj = try_allocate_object(objList, &gFreeObjectList);

    // The object list is full if the newly created pointer is NULL.
    // If this happens, we first attempt to unload unimportant objects
    // in order to finish allocating the object.
    if (obj == NULL) {
        // Look for an unimportant object to kick out.
        struct Object *unimportantObj = find_unimportant_object();

        // If no unimportant object exists, then the object pool is exhausted.
        if (unimportantObj == NULL) {
            // We've met with a terrible fate.
            return NULL;
        } else {
            // If an unimportant object does exist, unload it and take its slot.
            unload_object(unimportantObj);
            obj = try_allocate_object(objList, &gFreeObjectList);
            if (gCurrentObject == obj) {
                //! Uh oh, the unimportant object was in the middle of
                //  updating! This could cause some interesting logic errors,
                //  but I don't know of any unimportant objects that spawn
                //  other objects.
            }
        }
    }

    // Initialize object fields

    obj->activeFlags = ACTIVE_FLAG_ACTIVE | ACTIVE_FLAG_UNK8;
    obj->parentObj = obj;
    obj->prevObj = NULL;
    obj->collidedObjInteractTypes = 0;
    obj->numCollidedObjs = 0;

    memset(&obj->rawData, 0, sizeof(obj->rawData));
    memset(&obj->ptrData, 0, sizeof(obj->ptrData));
    smlua_init_object_custom_fields(obj);

    obj->unused1 = 0;
    obj->bhvStackIndex = 0;
    obj->bhvDelayTimer = 0;

    obj->hitboxRadius = 50.0f;
    obj->hitboxHeight = 100.0f;
    obj->hurtboxRadius = 0.0f;
    obj->hurtboxHeight = 0.0f;
    obj->hitboxDownOffset = 0.0f;
    obj->heldByPlayerIndex = 0;

    obj->platform = NULL;
    obj->collisionData = NULL;
    obj->oIntangibleTimer = -1;
    obj->oDamageOrCoinValue = 0;
    obj->oHealth = 2048;

    obj->oCollisionDistance = 1000.0f;
    if (gCurrLevelNum == LEVEL_TTC) {
        obj->oDrawingDistance = 2000.0f;
    } else {
        obj->oDrawingDistance = 4000.0f;
    }

    mtxf_identity(obj->transform);

    obj->respawnInfoType = RESPAWN_INFO_TYPE_NULL;
    obj->respawnInfo = NULL;

    obj->oDistanceToMario = 19000.0f;
    obj->oRoom = -1;

    obj->header.gfx.node.flags &= ~GRAPH_RENDER_INVISIBLE;
    vec3f_set(obj->header.gfx.pos, -10000.0f, -10000.0f, -10000.0f);
    vec3s_zero(obj->header.gfx.angle);
    obj->header.gfx.throwMatrix = NULL;
    obj->header.gfx.inited = false;
    obj->header.gfx.disableAutomaticShadowPos = false;
    obj->header.gfx.shadowInvisible = false;
    obj->header.gfx.skipInViewCheck = false;

    obj->coopFlags = 0;
    obj->hookRender = 0;

    obj->areaTimerType = AREA_TIMER_TYPE_NONE;
    obj->areaTimer = 0;
    obj->areaTimerDuration = 0;
    obj->areaTimerRunOnceCallback = NULL;
    obj->setHome = FALSE;
    obj->allowRemoteInteractions = FALSE;

    obj->usingObj = NULL;

    obj->firstSurface = 0;
    obj->numSurfaces = 0;

    return obj;
}

/**
 * If the object is close to being on the floor, move it to be exactly on the floor.
 */
static void snap_object_to_floor(struct Object *obj) {
    if (!obj) { return; }
    struct Surface *surface;

    obj->oFloorHeight = find_floor(obj->oPosX, obj->oPosY, obj->oPosZ, &surface);

    if (obj->oFloorHeight + 2.0f > obj->oPosY && obj->oPosY > obj->oFloorHeight - 10.0f) {
        obj->oPosY = obj->oFloorHeight;
        obj->oMoveFlags |= OBJ_MOVE_ON_GROUND;
    }
}

/**
 * Spawn an object at the origin with the behavior script at virtual address bhvScript.
 */
struct Object *create_object(const BehaviorScript *bhvScript) {
    if (!bhvScript) { return NULL; }
    s32 objListIndex = OBJ_LIST_DEFAULT;
    const BehaviorScript *behavior = smlua_override_behavior(bhvScript);

    // If the first behavior script command is "begin <object list>", then
    // extract the object list from it
    if ((behavior[0] >> 24) == 0) {
        objListIndex = (behavior[0] >> 16) & 0xFFFF;
    }

    if (objListIndex >= NUM_OBJ_LISTS) {
        LOG_ERROR("Failed to create object with non-existent object list index %i with behavior script %p.", objListIndex, bhvScript);
        return NULL;
    }

    struct ObjectNode *objList = &gObjectLists[objListIndex];
    struct Object *obj = allocate_object(objList);
    if (obj == NULL) { return NULL; }

    obj->initBhvCommand = smlua_get_behavior_command(bhvScript);
    obj->curBhvCommand = obj->initBhvCommand;
    obj->behavior = behavior;

    if (objListIndex == OBJ_LIST_UNIMPORTANT) {
        obj->activeFlags |= ACTIVE_FLAG_UNIMPORTANT;
    }

    //! They intended to snap certain objects to the floor when they spawn.
    //  However, at this point the object's position is the origin. So this will
    //  place the object at the floor beneath the origin. Typically this
    //  doesn't matter since the caller of this function sets oPosX/Y/Z
    //  themselves.
    switch (objListIndex) {
        case OBJ_LIST_GENACTOR:
        case OBJ_LIST_PUSHABLE:
        case OBJ_LIST_POLELIKE:
            snap_object_to_floor(obj);
            break;
        default:
            break;
    }

    smlua_call_event_hooks(HOOK_ON_OBJECT_LOAD, obj);

    return obj;
}
