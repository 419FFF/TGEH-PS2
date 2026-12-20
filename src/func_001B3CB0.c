#include "common.h"

/* identical to func_0018FE68 (matched), with its names changed by decompdecomp */
extern s32 D_00316D88[];
extern s32 D_00316D8C[];
extern void func_002757C0(s32);
extern void func_0026E310(s32);
extern s32 func_0026DD50(s32, s32, s32);
extern void func_0018F1D8(f32, void *, s32, s32);
extern s32 D_0030DAC0[];

void func_001B3CB0(void) {
    if (--D_00316D88[0] == 0) {
        func_002757C0(D_00316D8C[0]);
    }
}

typedef struct { f32 x, y, z; } V3;
typedef struct {
    f32 x, y, z;
    f32 unkC, unk10;
    u16 unk14, unk16;
    s32 unk18, unk1C;
    u8 pad[0x0C];
    f32 unk28, unk2C;
    u8 pad2[4];
    s32 unk34;
    u8 unk38;
} S18;

void func_0018F400(S18 *a, s32 b, V3 *c) {
    if (D_002DA330[0] != 300 && !(a->unk38 & 1) && !(a->unk28 <= 0.0f) && !(a->unk2C <= 0.0f)) {
        a->unk34 = b;
        a->x = c->x;
        a->y = c->y;
        a->z = c->z;
        D_0030DAC0[D_002DA330[0]++] = (s32)a;
    }
}

void func_0018F390(S18 *a) {
    if (a->unk18 != 0) {
        func_0026E310(a->unk18);
        if (a->unk1C != 0) {
            func_0026E310(a->unk1C);
        }
        a->unk18 = 0;
        a->unk10 = 1000000.0f;
        a->unk1C = 0;
        a->unk16 = 0;
        a->unk14 = 0;
        a->unkC = 1000000.0f;
    }
}

typedef struct {
    u8 pad[0x10];
    u16 unk10;
    u8 pad2[0x2E];
    f32 unk40;
    u8 pad3[4];
    f32 unk48;
    u8 pad4[0x14];
    s32 unk60;
} S2;

void func_0018F2F8(S2 *a, s32 b) {
    f32 v[2];
    if (a->unk60 == 0) {
        a->unk60 = func_0026DD50(0x3C, 1, 1);
        if (a->unk10 & 0x200) {
            v[0] = a->unk40;
            v[1] = a->unk48;
        } else {
            v[0] = 0;
            v[1] = 0;
        }
        func_0018F1D8(50.0f, v, b, 0);
        a->unk10 |= 0x2000;
    }
}
