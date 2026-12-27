#include "common.h"

extern void func_001451E8(s32, s32, s32, s32, f32);

void func_00145428(s32 a, s32 b, s32 c, s32 d, f32 e, s32 n) {
    s32 count = 1;
    f32 step;
    s32 i;
    if (e > 0.0f) {
        count = n;
    }
    step = -e / (f32)count;
    for (i = 0; i != count; i++) {
        func_001451E8(a, b, c, d, step);
    }
}
