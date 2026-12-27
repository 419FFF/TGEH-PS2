#include "common.h"

extern s32 D_00301C20;

f32 func_00162478(f32 *p, u32 n) {
    f32 lo;
    f32 hi;
    f32 best;
    f32 gap;
    u32 i;

    if (p[0] == -1.0f && p[1] == 1.0f) {
        return -1000.0f;
    }
    lo = -1.0f;
    hi = p[0];
    best = hi - lo;
    for (i = 0; i < n - 1; i++) {
        gap = p[i * 2 + 2] - p[i * 2 + 1];
        if (best < gap) {
            best = gap;
            lo = p[i * 2 + 1];
            hi = p[i * 2 + 2];
        }
    }
    gap = 1.0f - p[n * 2 - 1];
    if (best < gap) {
        lo = p[n * 2 - 1];
        hi = 1.0f;
    }
    if (lo == -1.0f) {
        return 1.0f - hi;
    }
    if (hi == 1.0f) {
        return -1.0f - lo;
    }
    D_00301C20 = 1;
    return -(lo + hi) * 0.5f;
}
