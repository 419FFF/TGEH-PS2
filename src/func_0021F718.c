#include "common.h"

extern s32 D_00333C80[];
extern s32 D_00333CD0[];
void func_002756A8(s32, s32);

void func_0021F718(s32 i, s32 value) {
    D_00333CD0[i] = value;
    func_002756A8(D_00333C80[i], value);
}
