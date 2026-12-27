#include "common.h"

extern void func_0028BBF8(f32 *, f32 *, f32 *);
extern void func_0028C4B8(f32 *, f32 *, f32 *);
extern f32 func_0028C0A0(f32 *);
extern f32 func_002BD4C0(f32);

f32 func_0016E440(f32 *p, f32 a, f32 b)
{
    f32 w[4];
    f32 v[4];
    f32 u[4];
    f32 t;
    f32 r;

    func_0028BBF8(v, p + 4, p);
    func_0028BBF8(u, p + 8, p);
    func_0028C4B8(w, v, u);
    func_0028C0A0(w);
    if (w[1] > 1.0f)
        w[1] = 1.0f;
    if (w[1] < -1.0f)
        w[1] = -1.0f;
    t = w[1];
    r = func_002BD4C0(t);
    if (t < 0.0f)
        return 0.0f;
    if (r < a)
        return 1.0f;
    if (a <= r && r <= b)
        return 1.0f;
    return 0.0f;
}
