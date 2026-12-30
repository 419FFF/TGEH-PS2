#include "common.h"

extern s32 D_00327C28;
extern s32 D_00327C30;
extern s32 D_00327C6C;

void func_001E2B78(s32 arg0, s32 arg1) {
    s32 var_2;

    if ((D_00327C28 == 0xB) || (D_00327C28 == 0x1C)) {
        D_00327C30 = arg0;
        if (D_00327C28 == 0xB) {
            D_00327C6C = 0x1E;
        } else {
            D_00327C6C = 0x1C;
        }
        
        if (arg1 != 0) {
            D_00327C28 = 0x2F;
            return;
        }
        D_00327C28 = 0x12D;
    }
}
