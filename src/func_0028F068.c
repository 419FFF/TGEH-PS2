#include "common.h"

typedef struct { f32 x, y, z, w; } Quat28F;
extern f32 func_0028C0A0(f32 *);
extern f32 func_0028BE78(f32 *, f32 *);
extern void func_0028C4B8(f32 *, f32 *, f32 *);
extern void func_0028EED0(f32 *, f32 *, f32 *, f32);
extern f32 func_002BD4C0(f32);

static inline void copy3_28F(f32 *d, const f32 *s)
{
    f32 x = s[0], y = s[1], z = s[2];
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

static inline f32 abs28F(f32 x)
{
    return x >= 0.0f ? x : -x;
}

static inline void set28F(f32 *o, f32 x, f32 y, f32 z, f32 w)
{
    o[0] = x;
    o[1] = y;
    o[2] = z;
    o[3] = w;
}

void func_0028F068(f32 *p1, f32 *p2, f32 *out)
{
    f32 b[4];
    f32 a[4];
    f32 c[4];
    f32 d[4];
    f32 ang;
    f32 dot;

    copy3_28F(b, p2);
    copy3_28F(a, p1);
    func_0028C0A0(b);
    func_0028C0A0(a);
    func_0028C4B8(c, a, b);
    if (c[0] == 0.0f && c[1] == 0.0f && c[2] == 0.0f) {
        set28F(out, 0.0f, 0.0f, 0.0f, 0.0f);
        return;
    }
    func_0028C0A0(c);
    dot = func_0028BE78(b, a);
    if (abs28F(dot) > 1.0f) {
        set28F(out, 0.0f, 0.0f, 0.0f, 0.0f);
        return;
    }
    ang = func_002BD4C0(dot);
    func_0028EED0(d, b, c, ang);
    if (func_0028BE78(d, a) < 0.9995f) {
        ang = -ang;
    }
    set28F(out, c[0], c[1], c[2], ang);
}
