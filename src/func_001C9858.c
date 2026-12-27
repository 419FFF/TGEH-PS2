#include "common.h"

extern void *func_002C5700(void *, s32, s32);
extern u8 D_00324528[];
extern u8 D_00327AA0[];

void func_001C9858(void) {
    u8 *p = D_00324528;
    u16 c = *(u16 *)(p + 0x1060);
    s8 a = p[0x105D];
    s8 b = p[0x105E];
    func_002C5700(p, 0, 0x106C);
    *(s16 *)(p + 0x2BC) = 3;
    *(s16 *)(p + 0x570) = 3;
    *(s16 *)(p + 0x824) = 3;
    *(s16 *)(p + 0xAD8) = 3;
    *(s16 *)(p + 0xD8C) = 3;
    *(s16 *)(p + 0x1040) = 3;
    *(u16 *)(p + 0x1060) = c;
    p[0x105D] = a;
    p[0x105E] = b;
    p[0x1065] = 9;
    p[0x1064] = 9;
    p[0x105B] = 0;
    p[0x105C] = 0;
    *(s32 *)(p + 0x1068) = 7;
    p[0x1062] = D_00327AA0[0];
    p[0x1063] = D_00327AA0[2];
}
