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

extern f32 D_002DAB00;
extern f32 D_002DAB08;
extern f32 D_002DAB0C;
extern f32 D_00343700;

void func_001C0B38(void) {
    f32 temp_f0;
    f32 temp_f1;

    temp_f0 = D_002DAB00 + 0.001f;
    D_002DAB00 = temp_f0;
    if (temp_f0 > 1.0f) {
        D_002DAB00 = temp_f0 - 1.0f;
    }
    if (D_002DAB08 >= 0.0f) {
        temp_f1 = D_00343700 - D_002DAB08;
        D_002DAB08 = D_00343700;
        D_002DAB0C = temp_f1;
        return;
    }
    D_002DAB0C = 0.0f;
    D_002DAB08 = D_00343700;
}
