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

void *func_0026DD50(M2C_UNK, M2C_UNK, M2C_UNK);     /* extern */
s32 func_002AA378(u16, u16, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void *func_002781B0(s32 arg0, s32 arg1, void *arg2) {
    u16 temp_4;
    void *temp_2;

    temp_2 = func_0026DD50(0x80, 1, 1);
    temp_4 = M2C_FIELD(arg2, u16 *, 0x10);
    M2C_FIELD(temp_2, s32 *, 0) = arg0;
    M2C_FIELD(temp_2, s32 *, 4) = arg1;
    M2C_FIELD(temp_2, s32 *, 0xC) = func_002AA378(temp_4, temp_4, 0x10, 0, 0);
    M2C_FIELD(temp_2, void **, 0x54) = arg2;
    M2C_FIELD(temp_2, s8 *, 0x6D) = 1;
    M2C_FIELD(temp_2, f32 *, 0x64) = 1000000.0f;
    M2C_FIELD(temp_2, s32 *, 0x70) = 0;
    return temp_2;
}
