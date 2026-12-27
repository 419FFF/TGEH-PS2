#include "common.h"

extern u8 *D_0031BF18[];
extern s32 D_00300B08[];
extern s32 func_00170B48(f32 *, f32 *, s32 *, u8 *, s32);
extern void func_00275280(s32, f32 *);
extern f32 func_0028BD08(f32 *, f32 *);
extern void func_0028D7F8(f32 *, f32 *);

static inline void offsetZ(f32 *d, f32 *s, f32 z) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2] + z;
}

s32 func_001269C0(u8 *a, u8 *b) {
    f32 m[16];
    f32 v1[8];
    f32 v2[8];
    u8 buf[0x60];

    if (D_0031BF18[0] != NULL) {
        s32 t = D_0031BF18[0][0x13];
        if (t == 4 || t == 5) {
            return 0;
        }
        if ((u8)t == 0x4F || (u8)t == 0x39) {
            return 0;
        }
    }
    func_00275280(*(s32 *)(a + 0x2C), m);
    offsetZ(v1, (f32 *)(a + 0xE8), *(f32 *)(a + 0xFC));
    func_0028D7F8(v1, m);
    v2[0] = v1[0];
    v2[1] = v1[1] - *(f32 *)(a + 0xF8) * 1.25f;
    v2[2] = v1[2];
    if (!func_00170B48(v1, v2, D_00300B08, buf, 0)) {
        if (func_0028BD08(&m[12], (f32 *)(b + 0x11C)) > 50.0f) {
            return 1;
        }
    }
    return 0;
}
