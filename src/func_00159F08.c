#include "common.h"

typedef struct {
    s8 kind; char pad1[0x13];
    f32 x14, x18, x1C, x20, r;
    f32 x28, x2C, x30, x34, x38, x3C, x40, t0, t1, x4C;
    f32 a50, a54, a58, a5C, b60, b64, b68, b6C, ang0, ang1;
} Path159;
extern void func_00159B38(Path159 *, f32 *);
extern f32 func_0028AFE8(f32);
extern f32 func_0028B230(f32);

void func_00159F08(Path159 *p, f32 *o, f32 t) {
    if (p->kind == 0) {
        if (t < p->t0) {
            f32 a = p->ang0 * t / p->t0;
            f32 s = func_0028AFE8(a);
            f32 c = func_0028B230(a);
            o[6] = p->x14 + p->r * (p->a50 * c + p->a58 * s);
            o[7] = p->x18 + p->r * (p->a54 * c + p->a5C * s);
            o[3] = -p->a50 * s + p->a58 * c;
            o[4] = -p->a54 * s + p->a5C * c;
        } else if (t < p->t1) {
            f32 k = (t - p->t0) / (p->t1 - p->t0);
            o[6] = p->x28 + k * (p->x30 - p->x28);
            o[7] = p->x2C + k * (p->x34 - p->x2C);
            o[3] = p->x38;
            o[4] = p->x3C;
        } else {
            f32 d, u, a, s, c;
            if (t > 1.0f) t = 1.0f;
            d = 1.0f - p->t1;
            if (d == 0.0f) u = 1.0f;
            else u = 1.0f - (1.0f - t) / d;
            a = p->ang1 * u;
            s = func_0028AFE8(a);
            c = func_0028B230(a);
            o[6] = p->x1C + p->r * (p->b60 * c + p->b68 * s);
            o[7] = p->x20 + p->r * (p->b64 * c + p->b6C * s);
            o[3] = -p->b60 * s + p->b68 * c;
            o[4] = -p->b64 * s + p->b6C * c;
        }
    } else {
        func_00159B38(p, o);
    }
    o[0] = o[4];
    o[1] = -o[3];
}
