#include "common.h"

void func_00275280(s32, f32 *);
void func_0028BBF8(f32 *, f32 *, f32 *);
f32 func_0028B798(f32, f32);
f32 func_001E9BA8(f32, f32);
#define BASE ((char *)D_00327E20[0])

static inline f32 absf(f32 x)
{
    return x >= 0.0f ? x : -x;
}

s32 func_001E9D78(char *self)
{
    f32 diff[4];
    f32 mat1[16];
    f32 mat2[16];
    f32 step;
    f32 t;
    s32 result = 0;

    step = *(f32 *)(self + 0x120) * 0.0625f;
    func_00275280(*(s32 *)(self + 4), mat1);
    func_00275280(*(s32 *)((char *)D_0031BEB4.unk0 + 0x2C), mat2);
    func_0028BBF8(diff, &mat2[12], &mat1[12]);
    t = func_001E9BA8(*(f32 *)(self + 0x134), func_0028B798(diff[0], diff[2]));
    if (t > 0.0f) {
        if (t < step) {
            *(f32 *)(self + 0x134) += t;
        } else {
            *(f32 *)(self + 0x134) += step;
        }
    } else if (t < 0.0f) {
        if (absf(t) < step) {
            *(f32 *)(self + 0x134) += t;
        } else {
            *(f32 *)(self + 0x134) -= step;
        }
    } else {
        result = 1;
    }
    if (self == BASE + 0x10) {
        *(f32 *)(BASE + 0x404) = *(f32 *)(BASE + 0x2A4) = *(f32 *)(BASE + 0x144);
    }
    if (self == BASE + 0x170) {
        *(f32 *)(BASE + 0x404) = *(f32 *)(BASE + 0x2A4);
    }
    return result;
}
