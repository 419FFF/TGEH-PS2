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

M2C_UNK func_00255648(s32);                         /* extern */
M2C_UNK func_00255778(long *, M2C_UNK *);            /* extern */
s32 func_00255818(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */

void func_00255A58(long arg0, long arg1) {
    s8 sp[0x20];
    s8 sp20[0x20];
    s8 sp40[0x20];
    long sp60;
    long sp68;

    sp60 = arg0;
    sp68 = arg1;
    func_00255778(&sp60, sp);
    func_00255778(&sp68, sp20);
    func_00255648(func_00255818(sp, sp20, sp40));
}
