#include "common.h"

void func_0014DF68(f32 *);
f32 func_0028BE58(void *, f32 *);
void func_0028C388(f32 *, void *, f32);
f32 func_0028BD08(f32 *, void *);

static inline void copy3(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

f32 func_00146E70(char *obj, f32 *out) {
    f32 c[4];
    f32 a[2];
    f32 d;

    func_0014DF68(c);
    a[0] = *(f32 *)(obj + 4) - c[0];
    a[1] = *(f32 *)(obj + 0xC) - c[2];
    d = func_0028BE58(obj + 0x1C, a);
    func_0028C388(a, obj + 0x1C, d);
    copy3(out, c);
    out[0] += a[0];
    out[1] = *(f32 *)(obj + 0x6C);
    out[2] += a[1];
    return func_0028BD08(out, obj + 0x68);
}
