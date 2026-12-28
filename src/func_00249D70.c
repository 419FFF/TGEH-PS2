#include "common.h"

/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

extern s32 D_002DC7AC;
extern f32 D_002DC7C8;
extern f32 D_002DC7CC;

void func_00249D70(f32 fparg0) {
    if (D_002DC7AC != 0) {
        D_002DC7C8 = fparg0;
        D_002DC7CC = fparg0 * 0.6f;
    }
}
