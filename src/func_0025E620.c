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

void func_0025E620(void *arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    s32 temp_2;

    M2C_FIELD(arg0, f32 *, 0x18) = fparg0;
    temp_2 = M2C_FIELD(arg0, s32 *, 0x14) & 0xFFFFFFE0;
    M2C_FIELD(arg0, f32 *, 0x1C) = fparg1;
    M2C_FIELD(arg0, f32 *, 0x20) = fparg2;
    M2C_FIELD(arg0, f32 *, 0x24) = fparg3;
    M2C_FIELD(arg0, s32 *, 0x14) = temp_2;
    if (fparg0 > 0.0f) {
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (temp_2 | 1);
    }
    if (fparg1 > 0.0f) {
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 2);
    }
    if (fparg2 > 0.0f) {
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 4);
    }
    if (fparg3 > 0.0f) {
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 8);
    }
    if ((fparg0 != 0.0f) || (fparg1 != 0.0f) || (fparg2 != 0.0f) || (fparg3 != 0.0f)) {
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x10);
    }
}
