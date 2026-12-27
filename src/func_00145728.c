#include "common.h"

/* identical to func_00145378 (matched), with its names changed by decompdecomp */
extern void func_001454D8(s32, s32, s32, s32, f32);

void func_00145728(s32 a, s32 b, s32 c, s32 d, f32 e, s32 n) {
    s32 count = 1;
    f32 step;
    s32 i;
    if (e > 0.0f) {
        count = n;
    }
    step = e / (f32)count;
    for (i = 0; i != count; i++) {
        func_001454D8(a, b, c, d, step);
    }
}

typedef struct {
    u8 pad0[0x4C];
    f32 *unk4C;
    u8 pad50[0x50];
    s32 unkA0;
    u8 padA4[0x164];
    f32 unk208;
} S14EF18;

void func_0014EF18(s32 unused, S14EF18 *p) {
    p->unkA0 = 0xB;
    p->unk208 = *p->unk4C;
}

typedef struct {
    u8 pad0[0x2C];
    s32 *unk2C;
} G1637A8;

typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
} O1637A8;

typedef struct {
    s32 unk0, unk4;
    f32 unk8;
    s32 unkC;
    O1637A8 *unk10;
    s32 unk14;
    f32 unk18;
} S1637A8;

extern S1637A8 D_00301C40;
extern G1637A8 *D_00327A88;
extern s32 D_003020B0;
extern f32 D_0031BDAC;
extern void func_00274298(s32);
extern s32 func_001C9818(O1637A8 *);
extern void func_00274660(s32, G1637A8 *, s32);
extern void func_00275280(s32, f32 *);
extern void func_00274ED8(G1637A8 *, f32 *, s32);
extern void func_002751D8(G1637A8 *);

void func_001637A8(void) {
    f32 m[16];
    if (*D_00327A88->unk2C != 0) {
        func_00274298(*D_00327A88->unk2C);
    }
    func_00274660(func_001C9818(D_00301C40.unk10), D_00327A88, 0);
    func_00275280(D_00301C40.unk10->unk2C, m);
    func_00274ED8(D_00327A88, m, 0);
    func_002751D8(D_00327A88);
    D_003020B0 = 1;
    D_00301C40.unk8 = D_00301C40.unk18 = D_0031BDAC;
}

extern s32 D_0030A480[];

void func_0016CEC8(s32 i) {
    D_0030A480[i] = 0;
}
