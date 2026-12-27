#include "common.h"

f32 func_0028BEE8(f32 *v);
f32 func_0028C028(f32 *v);

void func_00142DE0(char *self, f32 *pos, f32 a, f32 b, f32 c) {
    f32 v[2];

    *(f32 *)(self + 0x5D0) = -1.0f;
    *(f32 *)(self + 0x5F8) = c;
    *(f32 *)(self + 0x5F4) = b;
    *(f32 *)(self + 0x5F0) = a;
    *(f32 *)(self + 0x5FC) = 0.5f;
    *(s32 *)(self + 0x5CC) = 0;
    *(s32 *)(self + 0x600) = 0;
    *(s32 *)(self + 0x608) = 0;
    v[0] = pos[0] - *(f32 *)(self + 0x5D4);
    v[1] = pos[2] - *(f32 *)(self + 0x5DC);
    if (1.0f < func_0028BEE8(v)) {
        func_0028C028(v);
        *(f32 *)(self + 0x5E0) = v[0];
        *(f32 *)(self + 0x5E4) = v[1];
        *(s32 *)(self + 0x5E8) = 1;
    } else {
        *(s32 *)(self + 0x5E8) = 0;
        *(f32 *)(self + 0x5E0) = *(f32 *)(self + 0x5E4) = 0.0f;
    }
    *(s32 *)(self + 0x5EC) = 0;
}
