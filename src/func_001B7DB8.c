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

typedef int s128 __attribute__((mode(TI)));
extern u32 D_002DAACC;
extern M2C_UNK D_00319CF8;
extern M2C_UNK D_00319D80;

void func_001B7DB8(s32 arg0, s8 *arg1) {
    s8 *temp_5;

    if ((u32) D_002DAACC < 0x20U) {
        *(M2C_UNK *)((D_002DAACC * 4) + (s8 *)&D_00319CF8) = arg0;
        temp_5 = (D_002DAACC << 6) + (s8 *)&D_00319D80;
        M2C_FIELD(temp_5, s128 *, 0) = (s128) M2C_FIELD(arg1, s128 *, 0);
        M2C_FIELD(temp_5, s128 *, 0x10) = (s128) M2C_FIELD(arg1, s128 *, 0x10);
        M2C_FIELD(temp_5, s128 *, 0x20) = (s128) M2C_FIELD(arg1, s128 *, 0x20);
        M2C_FIELD(temp_5, s128 *, 0x30) = (s128) M2C_FIELD(arg1, s128 *, 0x30);
        D_002DAACC += 1;
    }
}
