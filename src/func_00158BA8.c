#include "common.h"

typedef struct { f32 x; f32 y; } Vec2_158BA8;
extern f32 func_002BD4C0(f32);
extern void func_00103518(Vec2_158BA8 *, f32);

f32 func_00158BA8(f32 *a, f32 *b) {
    Vec2_158BA8 v;
    f32 d;
    f32 r;

    d = a[0] * b[0] + a[1] * b[1];
    if (d > 1.0f) {
        d = 1.0f;
    } else if (d < -1.0f) {
        d = -1.0f;
    }
    r = func_002BD4C0(d);
    v.x = b[0];
    v.y = b[1];
    func_00103518(&v, r);
    d = v.x * a[0] + v.y * a[1];
    if (d < 0.9995f) {
        r = -r;
    }
    if (r < 0.0f) {
        r += 6.283185f;
    }
    return r;
}
