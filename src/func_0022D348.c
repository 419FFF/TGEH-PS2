#include "common.h"

/* identical to func_001ECD20 (matched), with its names changed by decompdecomp */
static inline s32 floorToInt(f32 x) {
    union { f32 f; s32 i; } v;
    s32 bits;
    s32 shift;
    s32 mant;
    v.f = x;
    bits = v.i;
    shift = 0x9D - (((u32)bits >> 23) & 0xFF);
    if ((u32)shift >= 32)
        shift = 31;
    mant = ((bits & 0x7FFFFF) << 7) + 0x40000000;
    if (x < 0.0f)
        return -mant >> shift;
    return mant >> shift;
}

f32 func_0022D348(f32 x) {
    x /= 6.2831855f;
    x -= floorToInt(x + 0.5f);
    return x * 6.2831855f;
}
