#include "common.h"

typedef struct { s32 a; u8 *b; s32 c; s32 d; } E86FE8;
extern E86FE8 D_0030D308[];
extern s32 D_0031BF64[];
extern u8 *func_0023F970(s32);
extern void func_00274298(s32, s32);
extern void func_00274660(s32, s32, s32);
extern void func_00260150(u8 *);
extern void func_0025ECD8(u8 *, s32, u8 *);

void func_00186FE8(s32 arg0, s32 arg1) {
    u32 i;
    u32 j;
    u8 *e;

    for (i = 0; i < 4; i++) {
        if (D_0030D308[i].d == arg1) {
            func_00274298(*(s32 *)(func_0023F970(arg0) + 0xE0), D_0030D308[i].a);
            func_00274660(D_0031BF64[0], D_0030D308[i].a, 8);
            func_00260150(D_0030D308[i].b);
            e = D_0030D308[i].b;
            for (j = 0; j < *(u32 *)(e + 0x15C); j++) {
                func_0025ECD8(*(u8 **)(e + 0x160) + j * 0x58, *(s32 *)(*(u8 **)(e + 0x50) + 0x2C), e + 0x54);
                *(s32 *)(*(u8 **)(e + 0x160) + j * 0x58 + 0x20) = 0;
            }
            D_0030D308[i].c = 0;
            D_0030D308[i].d = 0;
            return;
        }
    }
}
