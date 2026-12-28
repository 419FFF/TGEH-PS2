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

extern M2C_UNK D_003374B0;

s32 func_0022BEE8(void) {
    s32 var_2;

    if (M2C_FIELD(&D_003374B0, s32 *, 0) == 6) {
        if (M2C_FIELD(&D_003374B0, s32 *, 0x964) != 0) {
            return 1;
        }
        goto block_4;
    }
block_4: if(D_003374B0==4 && ((int*)&D_003374B0)[601])return 2;return 0;}
