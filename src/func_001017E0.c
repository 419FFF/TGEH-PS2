#include "common.h"

extern f32 D_002DAB30[];
extern void func_001C3310(void *);
void func_001017E0(u8 *p) {
    f32 t = *(f32 *)(p + 0x14);
    f32 n;
    if (t != -1.0f) {
        n = t - D_002DAB30[0];
        *(f32 *)(p + 0x14) = n;
        if (n < 0.0f) {
            p[0x25] = 0;
            func_001C3310(p + 0x20);
        }
    }
}

#define PI 3.1415927f
f32 func_00101730(f32 a, f32 b) {
    f32 d = b - a;
    if (a <= b) {
        if (PI <= d) d = d - 2 * PI;
    } else {
        if (d <= -PI) d = d + 2 * PI;
    }
    return d;
}
