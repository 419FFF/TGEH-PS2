#include "common.h"

void func_0027AA58(s32, f32);

s32 func_00242768(void *self, void **arg1)
{
    s32 obj = *(s32 *)((char *)arg1[0] + 0x60);
    if (obj != 0) {
        func_0027AA58(obj, *(f32 *)arg1[3]);
    }
    return 1;
}
