#include "common.h"

typedef struct { u8 pad[0xE0]; s32 e0, e4, e8, ec; s32 padF0; void *owner; } T_1B94A8;
extern T_1B94A8 *func_00273E00(s32, s32, s32);
extern s32 D_0031A630[];

static inline void init1B94A8(T_1B94A8 *p, u8 *owner) {
    p->owner = owner;
    p->e0 = 1;
    p->e4 = 1;
    p->e8 = 0;
    p->ec = 0;
}

T_1B94A8 *func_001B94A8(s32 unused, u8 *arg1) {
    T_1B94A8 *q = func_00273E00(*(s32 *)(arg1 + 0xC), D_0031A630[0], 0x530);
    init1B94A8(q, arg1);
    return q;
}
