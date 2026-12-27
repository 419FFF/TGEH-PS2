#include "common.h"

/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 func_0028AFE8(s32, f32);                        /* extern */
extern s32 D_002DC7EC;

void func_0024C9E8(void *arg0) {
    f32 temp_f0;
    s32 temp_4;
    void *temp_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0xE0);
    temp_f0 = func_0028AFE8(temp_4, 2.0f * ((f32) (D_002DC7EC - temp_4) * 0.04f) * 3.1415927f * M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), f32 *, 0x7C));
    temp_2 = M2C_FIELD(arg0, void **, 0x78);
    M2C_FIELD(arg0, f32 *, 0xAC) = (f32) ((M2C_FIELD(temp_2, f32 *, 0x84) * temp_f0) + 1.0f);
    M2C_FIELD(arg0, f32 *, 0x9C) = (f32) ((M2C_FIELD(temp_2, f32 *, 0x80) * temp_f0) + 1.0f);
}
