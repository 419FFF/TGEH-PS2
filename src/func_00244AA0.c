#include "common.h"

extern u8 D_00324528[];
s32 func_00244AA0(void *ctx, f32 **args) {
    u32 index = *args[1];
    u32 bit = *args[3];
    u8 *entry = &D_00324528[index * 0x2B4];
    *(u16 *)(entry + 0x2bc) |= 1U << (bit - 1);
    return 1;
}
