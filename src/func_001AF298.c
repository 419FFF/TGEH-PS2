#include "common.h"

void func_001AD220(u32);
void func_00262468(void *);
void func_0026E310(void *);
void func_002C5700(void *, s32, s32);
extern void *D_002DA3F8[];
extern s32 D_002DA3FC[];
extern u16 *D_002DA400[];
extern s32 D_002DA404[];
extern s32 D_00315608[];
extern u8 D_00324528[];
extern u8 D_00327AA0[];

void func_001AF038(u32 *p) {
    p[2] = 0;
    p[0] = 0;
    if (p[5] != 0xFFFFFFFF) {
        func_001AD220(p[5]);
    }
    p[5] = 0xFFFFFFFF;
}

void func_001AF298(void) {
    u16 *obj = D_002DA400[0];
    if (obj) {
        obj[21]--;
        func_00262468(obj);
        D_002DA400[0] = 0;
    }
    if (D_002DA3F8[0]) {
        func_0026E310(D_002DA3F8[0]);
        D_002DA3F8[0] = 0;
    }
    D_002DA3FC[0] = 0;
    D_00315608[0] = 0;
    D_002DA404[0] = 0;
}

void func_001C9858(void) {
    u8 *p = D_00324528;
    u16 c = *(u16 *)(p + 0x1060);
    s8 a = p[0x105D];
    s8 b = p[0x105E];
    func_002C5700(p, 0, 0x106C);
    *(u16 *)(p + 0x1060) = c;
    p[0x105D] = a;
    p[0x105E] = b;
    *(s16 *)(p + 0x1040) = 3;
    p[0x1062] = D_00327AA0[0];
    p[0x1063] = D_00327AA0[2];
    p[0x1064] = 9;
    *(s32 *)(p + 0x1068) = 7;
    *(s16 *)(p + 0x2BC) = 3;
    *(s16 *)(p + 0x570) = 3;
    *(s16 *)(p + 0x824) = 3;
    *(s16 *)(p + 0xAD8) = 3;
    *(s16 *)(p + 0xD8C) = 3;
    p[0x1065] = 9;
    p[0x105B] = 0;
    p[0x105C] = 0;
}
