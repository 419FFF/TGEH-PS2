#include "common.h"

extern f32 **D_0031B3C8;
extern s32 D_0031B3CC;
void func_00275300(f32 *, f32 **);
void func_0028D7F8(f32 *, f32 *);
void func_0028D980(f32 *, f32 *);
int func_00273758(f32 *, f32 *, f32 *, f32 *, int, f32 *);
f32 func_001C0758(f32 *, f32, f32);

f32 func_001BD2B0(f32 *p, f32 **out, int flag)
{
    f32 c[4];
    f32 dummy[16];
    f32 a[4];
    f32 b[4];
    f32 e[4];
    f32 *m;
    f32 *o;
    f32 r;
    int i;

    if (out)
        *out = 0;
    for (i = 0; i < D_0031B3CC; i++) {
        o = D_0031B3C8[i];
        func_00275300(o, &m);
        c[0] = m[12];
        c[1] = m[13];
        c[2] = m[14];
        c[3] = 1.0f;
        func_0028D7F8(c, m);
        if (p[0] < o[0] + o[4] + c[0] && p[0] > o[0] - o[4] + c[0]
            && p[2] < o[2] + o[6] + c[2] && p[2] > o[2] - o[6] + c[2]) {
            a[0] = p[0] - m[12];
            a[1] = p[1] - m[13] - 1000.0f;
            a[2] = p[2] - m[14];
            a[3] = 1.0f;
            b[0] = p[0] - m[12];
            b[1] = p[1] - m[13] + 10000.0f;
            b[2] = p[2] - m[14];
            b[3] = 1.0f;
            func_0028D980(a, m);
            func_0028D980(b, m);
            if (func_00273758(o, a, b, e, 0, dummy)) {
                func_0028D7F8(e, m);
                if (out)
                    *out = o;
                r = e[1] - p[1];
                if (flag)
                    r += func_001C0758(o, p[0], p[2]);
                if (r >= 0.0f)
                    return r;
            }
        }
    }
    return 0.0f;
}
