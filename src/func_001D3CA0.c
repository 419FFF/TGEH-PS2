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

extern void *D_002DAC4C;
extern s32 D_00327A4C;
extern s32 D_00327A50;
extern s32 D_00327A54;
extern s32 D_00327A58;

s32 func_001D3CA0(void) {
    s32 temp_6;
    s32 var_4;

    temp_6 = M2C_FIELD(D_002DAC4C, s32 *, 0x10);
    var_4 = 0;
    if ((M2C_FIELD(((D_00327A50 * 0x18) + temp_6), s16 *, 0x10) != 0) || (M2C_FIELD(((D_00327A4C * 0x18) + temp_6), s16 *, 0x10) != 0) || (M2C_FIELD(((D_00327A54 * 0x18) + temp_6), s16 *, 0x10) != 0) || (M2C_FIELD(((D_00327A58 * 0x18) + temp_6), s16 *, 0x10) != 0)) {
        var_4 = 1;
    }
    return var_4;
}
