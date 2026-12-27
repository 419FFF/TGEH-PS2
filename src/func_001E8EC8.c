#include "common.h"

extern s32 D_002DADC0[], D_002DADC4[], D_002DADC8[], D_002DADCC[];
s32 func_001E7CF8(s32);
void func_001E6DB0(s32, s32);
void func_001E8EC8(s32 arg0) {
    func_001E7CF8(arg0);
    if (arg0 == 0x13 && D_002DADC0[0] == 0)
        D_002DADC0[0] = 1;
    if (arg0 == 0x15 && D_002DADC4[0] == 0)
        D_002DADC4[0] = 1;
    if (arg0 == 0x14 && D_002DADC8[0] == 0)
        D_002DADC8[0] = 1;
    if (arg0 == 0x12 && D_002DADCC[0] == 0) {
        func_001E6DB0(0x12, 0xC);
        D_002DADCC[0] = 1;
    }
}
