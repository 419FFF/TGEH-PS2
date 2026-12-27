#include "common.h"

typedef struct { f32 x, y, z, w; } Vec4_2634D0;
f32 func_0028BD08(void *, void *);
void func_0028BBF8(void *, void *, void *);
f32 func_0028BE78(void *, void *);
void func_0028C3A8(void *, void *, f32);
void func_0028BA40(void *, void *);
f32 sqrtf(f32);

s32 func_002634D0(void *p0, void *p1, void *center, void *hit, f32 radius)
{
    Vec4_2634D0 d;
    Vec4_2634D0 m;
    f32 a, b, c, disc, t, root;

    if (func_0028BD08(p0, center) <= radius) {
        return 0;
    }
    func_0028BBF8(&d, p1, p0);
    func_0028BBF8(&m, p0, center);
    a = func_0028BE78(&d, &d);
    b = 2.0f * func_0028BE78(&d, &m);
    c = func_0028BE78(&m, &m);
    disc = b * b - 4.0f * a * (c - radius * radius);
    if (!(disc <= 0.0f)) {
        root = sqrtf(disc);
        t = (-b - root) / (a + a);
        if (t > 0.0f && t < 1.0f) {
            if (hit != 0) {
                func_0028C3A8(hit, &d, t);
                func_0028BA40(hit, p0);
            }
            return 1;
        }
    }
    return 0;
}
