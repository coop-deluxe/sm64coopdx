#ifndef SPAWN_OBJECT_H
#define SPAWN_OBJECT_H

#include "types.h"

void init_free_object_list(void);
bool object_pool_has_free_slot(void);
u32 object_pool_get_active_count(void);
void clear_object_lists(struct ObjectNode *objLists);
void unload_object(struct Object *obj);
struct Object *create_object(const BehaviorScript *bhvScript);

#endif // SPAWN_OBJECT_H
