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

void func_002A69C0(void *arg0, f32 fparg0) {
    f32 var_f12;

    var_f12 = fparg0;
    if (M2C_FIELD(arg0, f32 *, 0x6C) != var_f12) {
        if (var_f12 > 1.0f) {
            var_f12 = 1.0f;
        }
        if (var_f12 < 0.0f) {
            var_f12 = 0.0f;
        }
        M2C_FIELD(arg0, f32 *, 0x6C) = var_f12;
        if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) | 0x40);
        }
    }
}
