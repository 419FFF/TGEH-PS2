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

M2C_UNK func_0013FEA8(s32, void *);                 /* extern */
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);           /* extern */

s32 func_00245798(s32 arg0, s32 *arg1) {
    s8 sp[0x10];
    memset(sp, 0, 0xC);
    func_0013FEA8(*arg1, sp);
    return 1;
}
