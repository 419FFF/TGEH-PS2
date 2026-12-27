#include "common.h"

extern void func_002C5700(void *, s32, s32);
extern s32 func_00261D40(void *, s32);
extern s32 func_00262A00(s32, s32);
extern void func_001B0BF8(void);
extern char D_002EC840[];
extern s32 D_00315E74[];
extern u8 D_00315E80[];
typedef struct { s32 f0, f4, f8, fC[3], f18, f1C[3], f28, f2C, f30, f34[4], f44, f48, f4C, f50; } S316C80;
extern S316C80 D_00316C80;
extern s32 D_00316CD4[];
extern s32 D_00316CD8[];

void func_001B11F0(void) {
    D_00315E74[0] = 0;
    func_002C5700(D_00315E80, 0, 0xE00);
    D_00316CD8[0] = func_00261D40(D_002EC840, 0);
    D_00316CD4[0] = func_00262A00(D_00316CD8[0], 0);
    D_00316C80.f28 = 1;
    D_00316C80.f2C = 1;
    D_00316C80.f30 = 0;
    D_00316C80.f48 = 0;
    D_00316C80.f44 = 0;
    D_00316C80.f50 = 0;
    D_00316C80.f0 = 2;
    D_00316C80.f4 = 2;
    D_00316C80.f4C = 2;
    D_00316C80.f8 = D_00316CD4[0];
    D_00316C80.f18 = 3;
    func_001B0BF8();
}

extern u8 *func_00273E00(s32, s32, s32);
extern s32 D_0031B400[];

void func_001C0790(s32 unused, u8 *obj, s32 arg2, s32 flag, f32 f) {
    u8 *p = func_00273E00(*(s32 *)(obj + 0xC), D_0031B400[0], 0x140);
    *(u8 **)(p + 0xF4) = obj;
    *(s32 *)(p + 0xE0) = arg2;
    *(s32 *)(p + 0xE4) = 0;
    *(s32 *)(p + 0xE8) = 0;
    *(s32 *)(p + 0xEC) = 0;
    *(s32 *)(p + 0xF0) = 0;
    if (flag != 0) {
        *(f32 *)(p + 0x100) = 0.0f;
    } else if (f == 0.0f) {
        *(f32 *)(p + 0x100) = 2.5f;
    } else {
        *(f32 *)(p + 0x100) = f * 0.5f;
    }
}

extern void func_00274058(s32);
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

extern s32 D_002DAB18[];
extern u8 *D_002DAB1C[];
extern void func_00262468(s32);
extern void func_002A7D98(s32);
extern void func_0026E310(void *);

void func_001C2400(void) {
    if (D_002DAB1C[0] != 0) {
        (*(u16 *)(*(u8 **)(D_002DAB1C[0] + 0x1414) + 0x2A))--;
        func_00262468(*(s32 *)(D_002DAB1C[0] + 0x1414));
        func_002A7D98(*(s32 *)(D_002DAB1C[0] + 0x141C));
        func_0026E310(D_002DAB1C[0]);
    }
    D_002DAB1C[0] = 0;
    D_002DAB18[0] = 0;
}
