#include "common.h"

extern s32 D_0031BFC0[];
s32 func_001C5B20(void)
{
    s32 x = (unsigned long)(u32)D_0031BFC0[0] * 0x343FD + 0x269EC3;
    D_0031BFC0[0] = x;
    return ((u32)x >> 16) & 0x7FFF;
}
