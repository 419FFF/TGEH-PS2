#include "common.h"

/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

extern M2C_UNK D_002DFA58;

s8 func_002AF2C0(u32 arg0) {
    s8 temp_2;

    if (arg0 < 0x30U) {
        temp_2 = *(M2C_UNK *)(arg0 + (s8 *)&D_002DFA58);
        return ((temp_2 ^ 0xFF) == 0) ? -1 : temp_2;
    }
    return -2;
}
