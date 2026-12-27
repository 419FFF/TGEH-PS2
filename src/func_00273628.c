#include "common.h"

typedef struct { u8 pad0[0x2A]; u16 count; } Sub273;
typedef struct { u8 pad0[0xE0]; Sub273 *sub; } Obj273;
typedef struct { u8 pad0[0xC]; s32 data; } Ent273;
Ent273 *func_00262A00(Sub273 *, s32);
s32 func_00262FD0(s32, s32, f32, s32);

s32 func_00273628(Obj273 *obj, s32 a, f32 f, s32 b) {
    Ent273 *e;
    s32 r = 0;

    e = func_00262A00(obj->sub, 0);
    if (e) {
        if (e->data) {
            r = func_00262FD0(a, e->data, f, b);
        }
        obj->sub->count--;
    }
    return r;
}
