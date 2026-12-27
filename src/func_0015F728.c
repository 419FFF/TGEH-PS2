#include "common.h"

void func_0028BBF8(f32 *, s32, s32);
f32 func_0028BE78(f32 *, f32 *);

s32 func_0015F728(s32 *p, s32 q) {
    f32 tmp[4];
    f32 a, b, c;

    func_0028BBF8(tmp, q, p[0]);
    a = func_0028BE78(tmp, (f32 *)((u8 *)p + 0x14));
    func_0028BBF8(tmp, q, p[0] + 0x10);
    b = func_0028BE78(tmp, (f32 *)((u8 *)p + 0x24));
    func_0028BBF8(tmp, q, p[0] + 0x20);
    c = func_0028BE78(tmp, (f32 *)((u8 *)p + 0x34));
    if (a <= 0.0f && b <= 0.0f && c <= 0.0f) {
        return 1;
    }
    if (a >= 0.0f && b >= 0.0f && c >= 0.0f) {
        return 1;
    }
    return 0;
}
