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

s32 func_0026E1B0(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
f32 func_0028BE78(void *, s32);                     /* extern */

s32 func_0016A370(void *arg0, void *arg1, s32 arg2) {
    s32 temp_16;
    s32 temp_19;
    s32 temp_2;
    void *temp_2_2;

    temp_19 = M2C_FIELD(arg0, s32 *, 0x78);
    temp_16 = temp_19 * 0x10;
    temp_2 = func_0026E1B0(M2C_FIELD(arg0, s32 *, 0x7C), (temp_19 + 1) * 0x10, 1, 1);
    M2C_FIELD(arg0, s32 *, 0x7C) = temp_2;
    temp_2_2 = temp_16 + temp_2;
    M2C_FIELD(temp_2_2, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD((temp_16 + M2C_FIELD(arg0, s32 *, 0x7C)), f32 *, 0xC) = func_0028BE78(arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0x78) = (s32) (M2C_FIELD(arg0, s32 *, 0x78) + 1);
    return temp_19;
}
