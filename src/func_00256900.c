#include "common.h"

typedef struct { s32 active; s32 (*f1)(u16 *, s32); s32 (*f2)(u16 *, s32); s32 pad[3]; } E256;
extern E256 D_00339430[];

s32 func_00256900(u16 *id, s32 arg) {
    if (D_00339430[*id].f1) {
        E256 *e = &D_00339430[*id];
        return e->f1(id, arg);
    }
    return 0;
}
