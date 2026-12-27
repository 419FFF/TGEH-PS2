#include "common.h"

s32 func_002174D0(void *, s8, s8);

s32 func_00217420(void *p, s8 x, s8 y) {
    s32 mask = 0;
    if (func_002174D0(p, x + 1, y)) mask |= 1;
    if (func_002174D0(p, x, y + 1)) mask |= 2;
    if (func_002174D0(p, x + 1, y + 1)) mask |= 4;
    return mask;
}
