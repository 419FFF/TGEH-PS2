#include "common.h"

void *func_001C8248(s32, s32, s32);

static inline s32 float_to_int(f32 f) {
    union { f32 f; u32 u; } v;
    u32 bits;
    u32 shift;
    s32 m;

    v.f = f;
    bits = v.u;
    shift = 0x9D - ((bits >> 23) & 0xFF);
    bits &= 0x7FFFFF;
    bits <<= 7;
    if (shift >= 32) {
        shift = 31;
    }
    m = bits + 0x40000000;
    if (f < 0.0f) {
        m = -m;
    }
    return m >> shift;
}

s32 func_0010F148(s32 arg0, s32 arg1, s32 *out) {
    f32 *r = func_001C8248(arg0, arg1, 0);

    if (r != 0) {
        if (out != 0) {
            *out = float_to_int(*r);
        }
        return 0;
    }
    return 1;
}
