#include "common.h"

extern void *func_0026DD50(s32, s32, s32);
extern void func_00251520(void *, s32, s32, s32);

typedef struct { s32 key; void *obj; } S145890Entry;
typedef struct { s32 count; S145890Entry *entries; } S145890List;

void *func_00145890(S145890List *list, s32 a, s32 b, s32 c) {
    char *obj;

    if (list->entries == NULL) {
        list->entries = func_0026DD50(0x640, 1, 1);
    }
    list->entries[list->count].key = c;
    obj = func_0026DD50(0x618, 1, 1);
    func_00251520(obj + 4, a, a, c);
    *(s32 *)(obj + 8) = b;
    *(s32 *)(obj + 0x5CC) = -1;
    *(s32 *)(obj + 0x608) = 2;
    list->entries[list->count].obj = obj;
    list->count++;
    return obj;
}
