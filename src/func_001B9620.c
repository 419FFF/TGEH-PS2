#include "common.h"

extern f32 D_002DAAF0;
extern f32 D_002DAAF4;
extern s32 D_002DAAF8;
extern f32 D_00343700;

static __inline__ s32 floorInt(f32 f) {
    union { f32 f; u32 u; } v;
    s32 shift, m;

    v.f = f;
    shift = 0x9D - ((v.u >> 23) & 0xFF);
    if ((u32)shift >= 0x20) shift = 0x1F;
    m = ((v.u & 0x7FFFFF) << 7) + 0x40000000;
    if (f < 0.0f) return -m >> shift;
    return m >> shift;
}

static __inline__ void floorStore(s32 *out, f32 f) {
    *out = floorInt(f);
}

void func_001B9620(void) {
    if (D_002DAAF0 >= 0.0f) {
        f32 dt = D_00343700 - D_002DAAF0;
        D_002DAAF0 = D_00343700;
        D_002DAAF4 += dt * 6.0f;
        if (D_002DAAF4 >= 256.0f) {
            D_002DAAF4 -= 256.0f;
        }
    } else {
        D_002DAAF0 = D_00343700;
    }
    floorStore(&D_002DAAF8, D_002DAAF4);
}
