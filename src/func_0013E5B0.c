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

s32 func_0013E5B0(void) {
    f32 temp_f1;
    s32 var_2;
    void *temp_2;

    temp_2 = M2C_FIELD(D_0031BEB4.unk0, void **, 0x110);
    if ((M2C_FIELD(temp_2, s32 *, 0x350) != 2) || ((temp_f1 = M2C_FIELD(temp_2, f32 *, 0x354), var_2 = 0, (temp_f1 > 0.3f)) && (var_2 = 1, !(temp_f1 < 0.4f)))) {
        var_2 = 0;
    }
    return var_2;
}
