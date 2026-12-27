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

M2C_UNK func_001EBB40(M2C_UNK, M2C_UNK);            /* extern */
s32 func_00212D90();                                /* extern */
extern s32 D_002DAE14;

void func_001EC798(void) {
    s32 temp_16;

    temp_16 = *D_00327E20;
    if (func_00212D90() != 0) {
        if (D_002DAE14 == 0) {
            D_002DAE14 = 1;
            goto block_3;
        }
        goto block_4;
    }
block_3:
    if (D_002DAE14 != 0) {
block_4:
        if (M2C_FIELD(((M2C_FIELD(temp_16, s32 *, 0x27B0) * 0x160) + temp_16), s32 *, 0x154) == 2) {
            func_001EBB40(0x160, 2);
        }
    }
}
