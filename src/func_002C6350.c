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

M2C_UNK func_002C63E8(s32);                         /* extern */
M2C_UNK func_002C6448(s32);                         /* extern */
s32 func_002CAD38(s32, s32);                        /* extern */
extern s32 D_002E202C;

s32 func_002C6350(s32 arg0) {
    s32 temp_16;

    func_002C63E8(D_002E202C);
    temp_16 = func_002CAD38(D_002E202C, arg0);
    func_002C6448(D_002E202C);
    return temp_16;
}
