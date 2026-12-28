#include "common.h"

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

M2C_UNK SignalSema(s32);                            /* extern */
s32 func_002B1760(M2C_UNK);                         /* extern */
s32 func_002D0B70(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
extern s32 D_002DFDAC;
extern M2C_UNK D_002E0F80;
extern M2C_UNK D_002E1900;

s32 func_002B1E68(void) {
    s32 temp_16;

    if (func_002B1760(1) == 0) {
        return 0;
    }
    if (func_002D0B70(&D_002E1900, 3, 0, 0, 0, &D_002E0F80, 4, 0, 0) < 0) {
        SignalSema(D_002DFDAC);
        return 0;
    }
    temp_16 = *(s32 *)((s32) &D_002E0F80 | 0x20000000);
    SignalSema(D_002DFDAC);
    return temp_16;
}
