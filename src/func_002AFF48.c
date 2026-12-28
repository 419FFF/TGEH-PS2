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

s32 func_002B0058(s16, s16);                        /* extern */
extern M2C_UNK D_002DFA88;
extern M2C_UNK D_002DFAE8;
extern M2C_UNK D_002DFCC8;
extern M2C_UNK D_002DFCD0;
extern s32 D_0034CE28;
extern s32 D_0034CE2C;

void func_002AFF48(s32 arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_17;

    temp_16 = ((arg0 >> 0x10) - 1) * 2;
    temp_17 = arg1 * 2;
    D_0034CE28 = func_002B0058(*(M2C_UNK *)(temp_16 + (s8 *)&D_002DFCC8), *(M2C_UNK *)(temp_17 + (s8 *)&D_002DFA88));
    D_0034CE2C = func_002B0058(*(M2C_UNK *)(temp_16 + (s8 *)&D_002DFCD0), *(M2C_UNK *)(temp_17 + (s8 *)&D_002DFAE8));
}
