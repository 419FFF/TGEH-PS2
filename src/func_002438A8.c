#include "common.h"

void func_001C30F8(f32, f32, f32, f32);
void func_001C3120(f32, f32, f32, f32);
void func_001C3148(f32, f32, f32, f32);
void func_001C3170(f32, f32, f32, f32);

static inline s32 ftoi(f32 x) {
    union { f32 f; u32 u; } v;
    s32 shift;
    s32 r;
    v.f = x;
    shift = 0x9D - ((v.u >> 23) & 0xFF);
    if ((u32)shift >= 0x20) shift = 0x1F;
    r = ((v.u & 0x7FFFFF) << 7) + 0x40000000;
    return ((x < 0.0f) ? -r : r) >> shift;
}

s32 func_002438A8(s32 unused, f32 **args) {
    f32 a = *args[3];
    f32 b = *args[5];
    f32 c = *args[7];
    f32 d = *args[9];
    switch (ftoi(*args[1])) {
    case 1: func_001C30F8(a, b, c, d); break;
    case 2: func_001C3120(a, b, c, d); break;
    case 3: func_001C3148(a, b, c, d); break;
    case 4: func_001C3170(a, b, c, d); break;
    }
    return 1;
}
