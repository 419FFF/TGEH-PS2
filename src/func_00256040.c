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

M2C_UNK func_00255778(long *, M2C_UNK *);            /* extern */
M2C_UNK func_00255F28(M2C_UNK *, M2C_UNK *);        /* extern */

void func_00256040(long arg0, long arg1) {
    s8 sp[0x20];
    s8 sp20[0x20];
    long sp40;
    long sp48;

    sp40 = arg0;
    sp48 = arg1;
    func_00255778(&sp40, sp);
    func_00255778(&sp48, sp20);
    func_00255F28(sp, sp20);
}
