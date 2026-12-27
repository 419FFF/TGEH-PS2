#include "common.h"

typedef struct { u8 pad0[0x31]; u8 level; } Obj0024C498;
typedef struct { s32 id; u32 level; } Entry0024C498;
typedef struct { u8 pad0[0xE4]; u32 count; Entry0024C498 entries[1]; } Table0024C498;
typedef struct { u8 pad0[0x78]; Obj0024C498 *obj; u8 pad7C[8]; s32 id; } Self0024C498;

extern s32 func_0024B0E8(Obj0024C498 *, s32);
extern Table0024C498 *D_002DC7F4;

s32 func_0024C498(Self0024C498 *self) {
    s32 id;
    Table0024C498 *table;
    Obj0024C498 *obj;
    u32 *p;
    u32 count;
    u32 i;

    if (func_0024B0E8(self->obj, 8)) {
        return 1;
    }
    id = self->id;
    if (!id) {
        return 1;
    }
    table = D_002DC7F4;
    if (!table) {
    found:
        return 1;
    }
    count = table->count;
    i = 0;
    if (count != 0) {
        obj = self->obj;
        if (obj->level >= table->entries[0].level) {
            p = &table->entries[0].level;
        loop:
            if (id == p[-1]) {
                goto found;
            }
            i++;
            p += 2;
            if (i < count) {
                if (obj->level >= *p) {
                    goto loop;
                }
            }
        }
    }
    return 0;
}
