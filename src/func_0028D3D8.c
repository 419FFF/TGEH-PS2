#include "common.h"

/* identical to func_0028CFA8 (matched), with its names changed by decompdecomp */
void func_0028C960(f32 *m) {
    m[0] = 1.0f; m[1] = 0.0f; m[2] = 0.0f;
    m[4] = 0.0f; m[5] = 1.0f; m[6] = 0.0f;
    m[8] = 0.0f; m[9] = 0.0f; m[10] = 1.0f;
}
void func_0028C990(f32 *m) {
    m[0] = 1.0f; m[1] = 0.0f; m[2] = 0.0f; m[3] = 0.0f;
    m[4] = 0.0f; m[5] = 1.0f; m[6] = 0.0f; m[7] = 0.0f;
    m[8] = 0.0f; m[9] = 0.0f; m[10] = 1.0f; m[11] = 0.0f;
    m[12] = 0.0f; m[13] = 0.0f; m[14] = 0.0f; m[15] = 1.0f;
}
void func_0028D5A8(f32 *v, f32 *m) {
    f32 x = v[0] * m[0] + v[1] * m[4] + v[2] * m[8];
    f32 y = v[0] * m[1] + v[1] * m[5] + v[2] * m[9];
    f32 z = v[0] * m[2] + v[1] * m[6] + v[2] * m[10];
    v[0] = x;
    v[1] = y;
    v[2] = z;
}
void func_0028D348(f32 *out, f32 *a, f32 *b);
void func_0028D3D8(f32 *m, f32 *t) {
    f32 r[16];
    func_0028D348(r, m, t);
    m[0] = r[0]; m[1] = r[1]; m[2] = r[2];
    m[4] = r[4]; m[5] = r[5]; m[6] = r[6];
    m[8] = r[8]; m[9] = r[9]; m[10] = r[10];
}
