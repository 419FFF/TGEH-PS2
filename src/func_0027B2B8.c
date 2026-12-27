#include "common.h"

void func_002A6D28(void *, s32);
typedef struct { void *obj; s32 pad[4]; } Slot27B2B8;
typedef struct { u8 pad[0xF0]; Slot27B2B8 slot[1]; u8 pad2[4]; u32 flags; } Obj27B2B8;

void func_0027B2B8(Obj27B2B8 *o, s32 on) {
    u32 i;

    if (on) {
        o->flags |= 1;
    } else {
        o->flags &= ~1;
    }
    for (i = 0; i < 1; i++) {
        if (o->slot[i].obj != NULL) {
            func_002A6D28(o->slot[i].obj, on);
        }
    }
}
