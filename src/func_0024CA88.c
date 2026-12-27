#include "common.h"

extern s32 D_002DC7EC[];
void func_0024CA88(u8 *p) {
    f32 a, b, c, d, t, r, s;
    u8 *q;

    t = ((f32)D_002DC7EC[0] - *(s32 *)(p + 0xE0)) * 0.04f;
    q = *(u8 **)(p + 0x78);
    a = *(f32 *)(q + 0x6C);
    b = *(f32 *)(q + 0x70);
    c = *(f32 *)(q + 0x74);
    d = *(f32 *)(q + 0x78);
    r = 0.0f;
    if (!(t < a)) {
        if (t < a + b) {
            r = (t - a) / b;
        } else {
            s = a + b + c;
            if (t < s) {
                r = 1.0f;
            } else if (t < s + d) {
                r = 1.0f - (t - s) / d;
            }
        }
    }
    *(f32 *)(p + 0xA8) = r;
}
