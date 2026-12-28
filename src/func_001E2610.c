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

M2C_UNK func_00290EF0(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK strcpy(M2C_UNK *, M2C_UNK *);               /* extern */
extern M2C_UNK D_002DAD50;
extern M2C_UNK D_002F0D58;

void func_001E2610(void) {
    s8 sp[0x40];
    s8 sp40[0x40];
    s8 sp80[0x40];
    s8 spC0[0x40];

    strcpy(spC0, &D_002F0D58);
    strcpy(sp, M2C_FIELD(&D_002DAD50, M2C_UNK **, 0));
    strcpy(sp40, M2C_FIELD(&D_002DAD50, M2C_UNK **, 4));
    strcpy(sp80, M2C_FIELD(&D_002DAD50, M2C_UNK **, 8));
    func_00290EF0(0x3144, sp);
}
