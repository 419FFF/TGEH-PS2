#include "common.h"

void func_00103518(f32 *, f32);
void func_00159B38(f32 *p, f32 *q, f32 t) {
    f32 *r;
    if (t >= 1.0f) {
        t = 1.0f;
    }
    r = q + 3;
    q[6] = p[10] + t * (p[12] - p[10]);
    q[7] = p[11] + t * (p[13] - p[11]);
    t = p[28] + t * p[17];
    r[0] = p[1];
    q[4] = p[2];
    func_00103518(r, t);
}
