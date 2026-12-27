#include "common.h"

typedef struct {
    u8 pad0[2]; u8 flags; u8 pad3[9]; s32 unkC; s32 unk10; s32 unk14; u8 pad18[0xC];
    s32 unk24; s32 unk28; u8 pad2C[4]; s32 unk30; s32 unk34; u8 unk38; u8 pad39[3]; s32 unk3C; s32 unk40; u8 pad44[4];
    s32 unk48; s32 unk4C; u8 unk50; u8 pad51[3]; s32 unk54; s32 unk58; s32 unk5C; u8 pad60; u8 unk61; u8 pad62[0x1F];
    u8 unk81; u8 pad82[3]; u8 unk85; u8 pad86[8]; u8 unk8E; u8 unk8F; u8 unk90; u8 pad91[0xD]; u8 unk9E; u8 pad9F[0x13]; s16 unkB2;
} O27F;
typedef struct { u8 pad0[0x28]; s32 unk28; u8 unk2C; } P27F;
typedef struct { s32 a, b, c; } V2836;
extern s32 D_002DCF40[];
extern void func_00283438(V2836 *, s32);
extern void func_002836C8(void);

void func_0027F1D0(O27F *o) {
    if (o->unk8E >= o->unk8F) {
        o->unk14 = -o->unkC;
    }
    o->unk8E++;
    if (o->unk8E >= o->unk8F + o->unk90) {
        o->unk8E = 0;
    }
    o->flags |= 2;
}

s32 func_0027F138(s32 a, s32 b) {
    s32 c = D_002DCF40[a];
    if (b < 0 && a != 0) {
        c -= (c - D_002DCF40[a - 1]) * -b / 128;
    } else {
        c += (D_002DCF40[a + 1] - c) * b / 128;
    }
    return c;
}

void func_0027F420(O27F *o, P27F *p) {
    o->unkC = p->unk2C;
    o->unk10 = o->unkB2 != 0 ? o->unkB2 : p->unk28;
    o->unk30 = 0x40;
    o->unk48 = 0x20;
    o->unk54 = 0x10000;
    o->unk28 = 0;
    o->unk24 = 0;
    o->unk34 = 0;
    o->unk40 = 0;
    o->unk3C = 0;
    o->unk4C = 0;
    o->unk61 = 0;
    o->unk38 = 0;
    o->unk50 = 0;
    o->unk5C = 0;
    o->unk58 = 0;
    if ((o->unk9E & 0xF) < 4) {
        o->unk81 = 0;
    }
    if ((o->unk9E >> 4) < 4) {
        o->unk85 = 0;
    }
    o->unk8E = 0;
    o->flags |= 6;
}

void func_00283680(void) {
    V2836 v;
    v.a = 0;
    v.b = 0;
    v.c = 0;
    func_00283438(&v, 0);
    func_002836C8();
    func_00283438(&v, 0);
    func_002836C8();
}
