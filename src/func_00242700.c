#include "common.h"

char *func_0023FCD0(s32);

s32 func_00242700(void *self, s32 **arg1)
{
    if (*(s32 *)(func_0023FCD0(*arg1[1]) + 0x284) != 0) {
        *(f32 *)arg1[3] = 1.0f;
    } else {
        *(f32 *)arg1[3] = 0.0f;
    }
    return 1;
}
