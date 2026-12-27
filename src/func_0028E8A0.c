#include "common.h"

typedef struct { f32 x, y, z, w; } Quat;
extern f32 func_0028AFE8(f32);
extern f32 func_002BD4C0(f32);

void func_0028E8A0(Quat *out, Quat *a, Quat *b, f32 t) {
    f32 sign = 1.0f;
    f32 d = a->x * b->x + a->y * b->y + a->z * b->z + a->w * b->w;
    f32 s0;

    if (d < 0.0f) {
        d = -d;
        sign = -sign;
    }
    if (d <= 0.99999f) {
        f32 ang = func_002BD4C0(d);
        f32 sn = func_0028AFE8(ang);
        s0 = func_0028AFE8((1.0f - t) * ang) / sn;
        sign *= func_0028AFE8(t * ang) / sn;
    } else {
        s0 = 1.0f - t;
        sign *= t;
    }
    out->x = s0 * a->x + sign * b->x;
    out->y = s0 * a->y + sign * b->y;
    out->z = s0 * a->z + sign * b->z;
    out->w = s0 * a->w + sign * b->w;
}
