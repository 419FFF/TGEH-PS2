#include "common.h"

s32 func_001247F8(void *a, void *b, u8 *p) {
    extern void func_00275280(void *, f32 *);
    extern void func_0028D7F8(f32 *, f32 *);
    extern void func_0028D390(f32 *, void *, f32 *);
    extern s32 func_002648D0(void *, f32 *, void *);
    f32 out[16], matrix[16], v[4];
    f32 *src = (f32 *)(p + 0);
    func_00275280(p, matrix);
    v[0] = src[0];
    v[1] = src[1];
    v[2] = src[2];
    func_0028D7F8(v, matrix);
    matrix[12] = v[0];
    matrix[13] = v[1];
    matrix[14] = v[2];
    func_0028D390(out, a, matrix);
    return func_002648D0(p + 0x10, out, b) != 0;
}
