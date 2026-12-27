#include "common.h"

extern void func_0028B480(f32, f32 *, f32 *);

void func_001590F0(f32 *p, f32 *o, f32 t) {
    f32 s, c, f;
    if (t < p[0x10]) {
        func_0028B480((p[9] - p[8]) * (t / p[0x10]) + p[8], &s, &c);
        o[6] = p[2] * (c * p[3] + s * p[5]) + p[10];
        o[7] = p[2] * (c * p[4] + s * p[6]) + p[11];
        o[3] = c * p[5] - s * p[3];
        o[4] = c * p[6] - s * p[4];
    } else {
        f = (t - p[0x10]) / (1.0f - p[0x10]);
        o[6] = f * (p[0] - p[0xC]) + p[0xC];
        o[7] = f * (p[1] - p[0xD]) + p[0xD];
        o[3] = p[0xE];
        o[4] = p[0xF];
    }
    o[3] = -o[3];
    o[4] = -o[4];
    o[0] = o[4];
    o[1] = -o[3];
}
