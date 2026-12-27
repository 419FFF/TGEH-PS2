#include "common.h"

typedef struct { s32 unk0; s32 type; void (*cb)(s32); } E180318;
extern E180318 *D_0030D250[];
extern s32 D_0030D240, D_0030D248, D_0030D104, D_002DA2E4, D_002DA2E8;
extern u8 D_00327AA6;
extern s8 *D_00327BB8;
extern void func_00177F88(s32);
extern s32 func_00178120(s32);
extern void func_00179010(void);
extern void func_0017DDC8(s32);
extern void func_001C9858(void);

void func_00180318(void) {
    if (func_00178120(0x40) && D_0030D250[D_0030D240][D_0030D248].cb) {
        func_00177F88(3);
        D_0030D250[D_0030D240][D_0030D248].cb(0x40);
    }
    if (func_00178120(0x80) && D_0030D250[D_0030D240][D_0030D248].cb) {
        func_00177F88(3);
        D_0030D250[D_0030D240][D_0030D248].cb(0x80);
    }
    if (func_00178120(0x10) && D_0030D250[D_0030D240][D_0030D248].cb) {
        func_00177F88(3);
        D_0030D250[D_0030D240][D_0030D248].cb(0x10);
    }
    if (func_00178120(0x20) && D_0030D250[D_0030D240][D_0030D248].cb) {
        func_00177F88(3);
        D_0030D250[D_0030D240][D_0030D248].cb(0x20);
    }
    if (func_00178120(0xA) && !D_00327AA6) {
        if (D_0030D250[D_0030D240][D_0030D248].cb) {
            D_0030D250[D_0030D240][D_0030D248].cb(2);
            func_00177F88(2);
        } else if (D_0030D240) {
            func_0017DDC8(2);
        } else {
            func_00177F88(2);
        }
    }
    if (func_00178120(4)) {
        func_00177F88(1);
        if (D_0030D250[D_0030D240][D_0030D248].type == 10 || D_0030D250[D_0030D240][D_0030D248].type == 7) {
            D_002DA2E4 = 0;
            D_002DA2E8 = 0;
            if (D_0030D250[D_0030D240][D_0030D248].type == 7) {
                D_002DA2E8 = 1;
                if (!D_00327BB8[0] && !D_00327BB8[0x106C] && !D_00327BB8[0x20D8]) {
                    D_002DA2E4 = 1;
                }
            }
            func_001C9858();
            func_00179010();
            D_0030D104 = D_0030D250[D_0030D240][D_0030D248].type;
        } else if (D_0030D250[D_0030D240][D_0030D248].cb) {
            D_0030D250[D_0030D240][D_0030D248].cb(4);
        } else {
            func_0017DDC8(4);
        }
    }
}
