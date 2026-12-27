#include "common.h"

static inline void copy3(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

s32 func_00124740(void *a, void *b, u8 *p) {
    extern void func_00275280(void *, f32 *);
    extern void func_0028D7F8(f32 *, f32 *);
    extern void func_0028D390(f32 *, void *, f32 *);
    extern s32 func_002648D0(void *, f32 *, void *);
    f32 out[16], matrix[16], v[4];
    func_00275280(*(void **)(p + 0x2C), matrix);
    copy3(v, (f32 *)(p + 0x40));
    func_0028D7F8(v, matrix);
    copy3(&matrix[12], v);
    func_0028D390(out, a, matrix);
    return func_002648D0(p + 0x30, out, b) != 0;
}
