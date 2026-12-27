#include "common.h"

extern void func_001D2BB8(s32);
typedef struct { u8 pad[0x2BE]; u16 flags; } Bank;
extern u8 D_00324528[];
extern u32 D_003260B0[];

void func_001D28B8(void) {
    s32 i;
    s32 j;

    D_003260B0[0] = 0;
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 8; j++) {
            if ((((Bank *)(D_00324528 + i * 0x2B4))->flags >> j) & 1) {
                D_003260B0[0]++;
            }
        }
    }
    if (D_003260B0[0] != 0xFFFFFFFF) {
        func_001D2BB8(1);
    }
}
