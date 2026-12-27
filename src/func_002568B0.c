#include "common.h"

typedef struct { s32 active; s32 (*f1)(u16 *, s32); s32 (*f2)(u16 *, s32, s32); s32 pad[3]; } E256;
extern E256 D_00339430[];

s32 func_002568B0(u16 *id, s32 a, s32 b) {
    if (D_00339430[*id].f2) {
        E256 *e = &D_00339430[*id];
        return e->f2(id, a, b);
    }
    return 0;
}
