#include "common.h"

extern void func_00275280(s32, f32 *);
extern void func_0028D7F8(f32 *, f32 *);
extern void func_0028BBF8(f32 *, f32 *, f32 *);
extern f32 func_0028BF30(f32 *);
extern void func_0028C3A8(f32 *, f32 *, f32);
#define PLAYER ((char *)D_0031BEB4.unk0)
static inline void vcopy(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}
f32 func_00144A08(char *p, f32 *out, f32 f) {
    f32 m[4][4];
    f32 n[4][4];
    f32 a[4];
    f32 b[4];
    f32 v[4];
    f32 len;
    func_00275280(*(s32 *)(p + 0x2C), m[0]);
    func_00275280(*(s32 *)(PLAYER + 0x2C), n[0]);
    vcopy(a, (f32 *)(p + 0xE8));
    vcopy(b, (f32 *)(PLAYER + 0xE8));
    a[1] = 0.0f;
    b[1] = 0.0f;
    func_0028D7F8(a, m[0]);
    func_0028D7F8(b, n[0]);
    a[1] -= f;
    func_0028BBF8(v, b, a);
    len = func_0028BF30(v);
    if (out != NULL) {
        func_0028C3A8(out, v, 1.0f / len);
    }
    return len;
}
