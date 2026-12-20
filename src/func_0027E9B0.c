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

void func_0027E9B0(void *arg0) {
    s32 temp_3;
    s32 temp_5;
    s32 var_2;
    s32 var_3;

    temp_3 = M2C_FIELD(arg0, s32 *, 8);
    temp_5 = M2C_FIELD(arg0, s32 *, 0x7C);
    if (temp_3 < temp_5) {
        var_2 = temp_3 + (M2C_FIELD(arg0, u8 *, 0x80) * 4);
        var_3 = temp_5 < var_2;
        goto block_4;
    }
    if (temp_5 < temp_3) {
        var_2 = temp_3 - (M2C_FIELD(arg0, u8 *, 0x80) * 4);
        var_3 = var_2 < temp_5;
block_4:
        M2C_FIELD(arg0, s32 *, 8) = var_2;
        if (var_3 != 0) {
            M2C_FIELD(arg0, s32 *, 8) = temp_5;
        }
    }
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) | 1);
}
