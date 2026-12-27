#include "common.h"

/* identical to func_00115208 (matched), with its names changed by decompdecomp */
void func_0028C0A0(f32 *);
void func_0028B480(f32, f32 *, f32 *);
f32 func_0028BE78(f32 *, f32 *);
void func_0028C4B8(f32 *, f32 *, f32 *);

void func_0028EED0(f32 *out, f32 *src, f32 *axis, f32 angle) {
    f32 rej[4];
    f32 cross[4];
    f32 proj[4];
    f32 sn;
    f32 cs;
    f32 d;
    s32 i;

    func_0028C0A0(axis);
    func_0028B480(angle, &sn, &cs);
    d = func_0028BE78(src, axis);
    for (i = 0; i != 3; i++) {
        proj[i] = axis[i] * d;
        rej[i] = src[i] - proj[i];
    }
    func_0028C4B8(cross, rej, axis);
    if (cross[0] == 0.0f && cross[1] == 0.0f && cross[2] == 0.0f) {
        out[0] = src[0];
        out[1] = src[1];
        out[2] = src[2];
    } else {
        for (i = 0; i != 3; i++) {
            out[i] = proj[i] + rej[i] * cs + cross[i] * sn;
        }
    }
}
