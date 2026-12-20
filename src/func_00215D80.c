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

s32 func_001E8CB0(M2C_UNK);                         /* extern */
M2C_UNK func_00216D20();                            /* extern */
M2C_UNK func_00216F08();                            /* extern */
M2C_UNK func_00217550();                            /* extern */
M2C_UNK func_00217670();                            /* extern */
M2C_UNK func_00217808();                            /* extern */
M2C_UNK func_002178C0();                            /* extern */
M2C_UNK func_00217A18();                            /* extern */
M2C_UNK func_00217D50();                            /* extern */
M2C_UNK func_00283618();                            /* extern */

void func_00215D80(void) {
    if (func_001E8CB0(6) != 0) {
        func_00217808();
        func_00217670();
        func_00216D20();
        func_002178C0();
        func_00216F08();
        func_00217550();
        func_00217D50();
        func_00217A18();
        func_00283618();
    }
}
