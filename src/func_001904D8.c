#include "common.h"

extern u8 *D_003109E4;
extern s32 D_003109F8;
extern s32 D_003109FC;
extern void func_0025E7B0(u8 *, f32);

void func_0019F220(void) {
    if (D_003109FC == 0 && D_003109F8 != 0) {
        D_003109FC = 0xA;
        func_0025E7B0(D_003109E4 + 0x54, 0.001f);
    }
}

extern void func_00274058(s32);
typedef struct { s32 unk0, unk4; u8 pad[0x2C8]; } E1904D8;

void func_001904D8(void) {
    E1904D8 *p = (E1904D8 *)D_0030E038;
    do {
        func_00274058(p->unk0);
        func_00274058(p->unk4);
        p++;
    } while ((s32)p < (s32)((E1904D8 *)D_0030E038 + 2));
}

typedef struct { u8 pad[0xE0]; s32 e0, e4, e8, ec; s32 padF0; void *owner; } T_1B94A8;
extern T_1B94A8 *func_00273E00(s32, s32, s32);
extern s32 D_0031A630[];

static inline void init1B94A8(T_1B94A8 *p, u8 *owner) {
    p->owner = owner;
    p->e0 = p->e4 = 1;
    p->e8 = p->ec = 0;
}

void func_001B94A8(s32 unused, u8 *arg1) {
    T_1B94A8 *q = func_00273E00(*(s32 *)(arg1 + 0xC), D_0031A630[0], 0x530);
    init1B94A8(q, arg1);
}

extern void func_002756A8(s32, s32);
extern s32 (*D_002DAB14[])(s32);

void func_001C1E70(u8 *obj) {
    s32 *p;
    if (D_002DAB14[0] == 0) {
        p = *(s32 **)(*(u8 **)(obj + 0x2C) + 0x28);
        while (p) {
            func_00274058(*p);
            p = (s32 *)p[3];
        }
    } else {
        p = *(s32 **)(*(u8 **)(obj + 0x2C) + 0x28);
        while (p) {
            if (D_002DAB14[0](*p) == 0) {
                func_00274058(*p);
            } else {
                func_002756A8(*p, 0);
            }
            p = (s32 *)p[3];
        }
    }
}
