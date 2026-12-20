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

void func_00123BF8(void *arg0, void *arg1, void *arg2, s32 arg3, f32 fparg0) {
    void *temp_2;
    void *temp_3;

    M2C_FIELD(arg0, f32 *, 0x210) = fparg0;
    temp_2 = arg0 + 0x134;
    M2C_FIELD(arg0, s32 *, 0x20C) = 0;
    temp_3 = arg0 + 0x140;
    M2C_FIELD(arg0, f32 *, 0x134) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x140) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x1D8) = arg3;
    if (arg3 != 0) {
        M2C_FIELD(arg0, s32 *, 0x1D4) = 1;
    }
}
