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

M2C_UNK func_002863F0(M2C_UNK);                     /* extern */
M2C_UNK func_00286440();                            /* extern */
s32 func_002925F8();                                /* extern */
M2C_UNK func_00292680();                            /* extern */
M2C_UNK func_00293AF0(void *);                      /* extern */
s32 func_00293D88();                                /* extern */
void func_00293DF0(void *, M2C_UNK);             /* extern */

s32 func_00292378(void *arg0) {
    s32 var_17;
    s32 var_2;

    var_17 = 1;
    if (arg0 != NULL) {
        var_2 = 1;
        if (func_00293D88() == 0) {
            func_002863F0(1);
            func_00293AF0(arg0);
            func_00293DF0(arg0, 0);
            if ((M2C_FIELD(arg0, s32 *, 0x10C) == 0) && (func_002925F8() != 0)) {
                func_00292680();
                M2C_FIELD(arg0, s32 *, 0x10C) = 1;
            }
            var_17 = 0;
            func_00286440();
            goto block_6;
        }
    } else {
block_6:
        var_2 = var_17;
    }
    return var_2;
}
