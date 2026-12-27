#include "common.h"

void func_0028B480(f32 *, f32 *, f32);

void func_0028DF00(f32 *m, f32 x, f32 y, f32 z) {
    f32 sx, cx, sy, cy, sz, cz;
    f32 a, b;

    func_0028B480(&sx, &cx, x);
    func_0028B480(&sy, &cy, y);
    func_0028B480(&sz, &cz, z);
    a = sy * sz;
    b = sy * cz;
    m[8] = sy;
    m[0] = cy * cz;
    m[4] = -(cy * sz);
    m[1] = sx * b + cx * sz;
    m[5] = cx * cz - sx * a;
    m[9] = -(sx * cy);
    m[2] = -(cx * b) + sx * sz;
    m[6] = sx * cz + cx * a;
    m[10] = cx * cy;
}
