#include "common.h"

extern f32 *D_00346200;

static inline u32 ftoi_28B798(f32 f) {
    union { f32 f; u32 u; } c;
    u32 shift;
    s32 m;
    c.f = f;
    shift = 0x9D - ((c.u >> 23) & 0xFF);
    if (shift >= 32) shift = 31;
    m = ((c.u & 0x7FFFFF) << 7) + 0x40000000;
    if (f < 0.0f) return -m >> shift;
    return m >> shift;
}

static inline s32 round_28B798(f32 f) {
    return ftoi_28B798(f + 0.5f);
}

static inline f32 abs_28B798(f32 x) {
    return x >= 0.0f ? x : -x;
}

f32 func_0028B798(f32 a, f32 b) {
    f32 x = abs_28B798(b);
    f32 y = abs_28B798(a);
    s32 i;

    if (y < x) {
        if (b == 0.0f) return 0.0f;
        i = round_28B798(a * 4096.0f / b);
        if (i >= 0) {
            if (b >= 0.0f) return D_00346200[i];
            return D_00346200[i] + -3.14159274f;
        }
        if (b >= 0.0f) return -D_00346200[-i];
        return 3.14159274f - D_00346200[-i];
    } else {
        if (a == 0.0f) return 0.0f;
        i = round_28B798(b * 4096.0f / a);
        if (i >= 0) {
            if (a >= 0.0f) return 1.57079637f - D_00346200[i];
            return -1.57079637f - D_00346200[i];
        }
        if (a >= 0.0f) return D_00346200[-i] + 1.57079637f;
        return D_00346200[-i] + -1.57079637f;
    }
}
