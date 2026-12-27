#include "common.h"

extern void func_001D2B08(s32);
extern void func_001D2AB0(s32);
extern void func_001D2A58(s32);
extern void func_001D2BB8(s32);
extern u32 D_00325E10[];
extern u8 D_00324528[];
extern u32 D_003260B0[];

void func_001D26F8(u32 arg0) {
    if (D_00326010[0] != arg0) {
        D_00326010[0] = arg0;
        if (arg0 != 0xFFFFFFFF) {
            func_001D2B08(1);
        }
    }
}

void func_001D26B0(s32 arg0, u32 arg1) {
    if (D_00325E10[arg0] != arg1) {
        D_00325E10[arg0] = arg1;
        if (arg1 != 0xFFFFFFFF) {
            func_001D2AB0(1);
        }
    }
}

void func_001D2660(s32 arg0, u32 arg1) {
    typedef struct { u8 pad[0x33C]; u32 unk33C[1]; } S;
    if (((S *)D_00325A70)->unk33C[arg0] != arg1) {
        ((S *)D_00325A70)->unk33C[arg0] = arg1;
        if (arg1 != 0xFFFFFFFF) {
            func_001D2A58(1);
        }
    }
}

void func_001D28B8(void) {
    s32 i;
    s32 j;

    D_003260B0[0] = 0;
    for (i = 0; i < 6; i++) {
        u8 *slot = (u8 *)(i * 0x2B4 + (u32)D_00324528);

        for (j = 0; j < 8; j++) {
            if ((*(u16 *)(slot + 0x2BE) >> j) & 1) {
                D_003260B0[0]++;
            }
        }
    }
    if (D_003260B0[0] != 0xFFFFFFFF) {
        func_001D2BB8(1);
    }
}
