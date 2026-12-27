#include "common.h"

typedef unsigned int Q275 __attribute__((mode(TI)));
typedef struct { Q275 q[4]; } Mtx275;
typedef struct { char pad0[0x20]; u16 flags; u8 pad22; u8 cur; } Obj275;
void func_00274958(Obj275 *);

void func_00275280(Obj275 *obj, Mtx275 *out) {
    if (obj && out) {
        if (obj->flags & 2) {
            func_00274958(obj);
        }
        *out = *(Mtx275 *)(obj->cur * sizeof(Mtx275) + (u32)obj + 0x40);
    }
}
