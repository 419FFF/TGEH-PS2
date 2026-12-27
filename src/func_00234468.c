#include "common.h"

int func_001E8CB0(int);
void func_001DD3E8(int, int);
extern s32 D_00327A98[];

void func_00234468(void)
{
    if (func_001E8CB0(1) || func_001E8CB0(2) || func_001E8CB0(3) ||
        func_001E8CB0(4) || func_001E8CB0(5) || func_001E8CB0(6) ||
        func_001E8CB0(10) || func_001E8CB0(13) || func_001E8CB0(16)) {
        func_001DD3E8(10, 1);
    } else if (D_00327A98[0] == 3) {
        func_001DD3E8(2, 1);
    } else {
        func_001DD3E8(3, 1);
    }
}
