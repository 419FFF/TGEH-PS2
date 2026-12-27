#include "common.h"

extern u8 *D_003109E4;
extern s32 D_003109F8;
extern s32 D_003109FC;
extern void func_0025E7B0(u8 *, f32);

void func_0019F220(void) {
    u8 *p = D_003109E4;
    if (D_003109FC == 0 && D_003109F8 != 0) {
        D_003109FC = 0xA;
        func_0025E7B0(p + 0x54, 0.001f);
    }
}

typedef struct { u8 pad[0xE0]; s32 e0, e4, e8, ec; s32 padF0; void *owner; } T_1B94A8;
extern T_1B94A8 *func_00273E00(s32, s32, s32);
extern s32 D_0031A630[];

static inline void init1B94A8(T_1B94A8 *p, u8 *owner) {
    p->owner = owner;
    p->e0 = p->e4 = 1;
    p->e8 = p->ec = 0;
}

T_1B94A8 *func_001B94A8(s32 unused, u8 *arg1) {
    T_1B94A8 *q = func_00273E00(*(s32 *)(arg1 + 0xC), D_0031A630[0], 0x530);
    init1B94A8(q, arg1);
    return q;
}
