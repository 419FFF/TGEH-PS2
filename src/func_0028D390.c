#include "common.h"

/* identical to func_0028D348 (matched), with its names changed by decompdecomp */
void func_0028D120(f32 *, f32 *);
void func_0028CBA0(f32 *, f32 *, f32 *);

void func_0028D220(f32 *m) {
    f32 r[16];
    func_0028D120(r, m);
    m[0] = r[0]; m[1] = r[1]; m[2] = r[2];
    m[4] = r[4]; m[5] = r[5]; m[6] = r[6];
    m[8] = r[8]; m[9] = r[9]; m[10] = r[10];
}

void func_0028D390(f32 *out, f32 *a, f32 *b) {
    f32 r[16];
    func_0028D120(r, b);
    func_0028CBA0(out, a, r);
}

void func_0028D6C0(f32 *v, f32 *m) {
    f32 x = v[0] * m[0] + v[1] * m[1] + v[2] * m[2];
    f32 y = v[0] * m[4] + v[1] * m[5] + v[2] * m[6];
    f32 z = v[0] * m[8] + v[1] * m[9] + v[2] * m[10];
    v[0] = x;
    v[1] = y;
    v[2] = z;
}

void func_0028D7F8(f32 *v, f32 *m) {
    f32 x = v[0] * m[0] + v[1] * m[4] + v[2] * m[8] + m[12];
    f32 y = v[0] * m[1] + v[1] * m[5] + v[2] * m[9] + m[13];
    f32 z = v[0] * m[2] + v[1] * m[6] + v[2] * m[10] + m[14];
    v[3] = 1.0f;
    v[0] = x;
    v[1] = y;
    v[2] = z;
}
