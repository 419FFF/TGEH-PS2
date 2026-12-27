#include "common.h"

void func_0028B480(f32 *, f32 *, f32);

void func_0028D980(f32 *v, f32 *m) {
    f32 dx = v[0] - m[12];
    f32 dy = v[1] - m[13];
    f32 dz = v[2] - m[14];
    f32 x = dx * m[0] + dy * m[1] + dz * m[2];
    f32 y = dx * m[4] + dy * m[5] + dz * m[6];
    f32 z = dx * m[8] + dy * m[9] + dz * m[10];
    v[3] = 1.0f;
    v[0] = x;
    v[1] = y;
    v[2] = z;
}

void func_0028DCF0(f32 *m, f32 angle) {
    f32 s, c;
    f32 t;

    func_0028B480(&s, &c, angle);
    t = m[4];
    m[4] = t * c + m[8] * s;
    m[8] = m[8] * c - t * s;
    t = m[5];
    m[5] = t * c + m[9] * s;
    m[9] = m[9] * c - t * s;
    t = m[6];
    m[6] = t * c + m[10] * s;
    m[10] = m[10] * c - t * s;
}

void func_0028DDA0(f32 *m, f32 angle) {
    f32 s, c;
    f32 t;

    func_0028B480(&s, &c, angle);
    t = m[0];
    m[0] = t * c - m[8] * s;
    m[8] = m[8] * c + t * s;
    t = m[1];
    m[1] = t * c - m[9] * s;
    m[9] = m[9] * c + t * s;
    t = m[2];
    m[2] = t * c - m[10] * s;
    m[10] = m[10] * c + t * s;
}
