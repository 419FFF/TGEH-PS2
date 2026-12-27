#include "common.h"

extern s32 D_00326B40[], D_00326B4C[], D_00327A84[], D_00327A94[];
extern s32 func_002ABD58(s32);
extern void func_001E2AC8(void), func_00167E60(s32), func_00167E80(s32), func_00179010(void), func_00174DD8(void);

void func_001D4698(s32 state) {
    if (D_00326B40[0] == 10) {
        func_001E2AC8();
    }
    D_00326B4C[0] = func_002ABD58(D_00327A84[0]);
    D_00326B40[0] = state;
    switch (state) {
    case 8:
        D_00327A94[0] = 3;
        break;
    case 9:
        D_00327A94[0] = 2;
        break;
    case 1:
    case 2:
    case 5:
        func_00167E60(1);
        func_00167E80(2);
        break;
    case 12:
    case 13:
    case 14:
    case 16:
        func_00167E60(3);
        func_00167E80(3);
        break;
    case 10:
        break;
    case 11:
        func_00179010();
        break;
    default:
        func_00174DD8();
        break;
    }
}
