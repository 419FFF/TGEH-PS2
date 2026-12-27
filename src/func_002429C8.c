#include "common.h"

void func_001B0BC8(s32, s32);

s32 func_002429C8(void *self, void **arg1)
{
    char *o = arg1[0];
    if (*(s32 *)(o + 0x60) == 0) {
        return 1;
    }
    func_001B0BC8(*(s32 *)(o + 0x2C), *(f32 *)arg1[3] != 0.0f);
    return 1;
}
