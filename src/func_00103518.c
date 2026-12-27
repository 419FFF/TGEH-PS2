#include "common.h"

f32 func_001034A0(f32 *);
void func_0028B480(f32 *, f32 *, f32);

void func_00103518(f32 *p, f32 angle) {
    f32 w[4];
    f32 u[4];
    f32 s;
    f32 c;
    f32 len;
    f32 inv;

    len = func_001034A0(p);
    inv = 1.0f / len;
    p[0] *= inv;
    p[1] *= inv;
    w[0] = p[0];
    w[1] = p[1];
    u[0] = -p[1];
    u[1] = p[0];
    func_0028B480(&s, &c, angle);
    p[0] = (w[0] * c + u[0] * s) * len;
    p[1] = (w[1] * c + u[1] * s) * len;
}
