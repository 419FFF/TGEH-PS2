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

s32 func_0026E1B0(s32, s32, M2C_UNK, M2C_UNK);      /* extern */

s32 func_0016A2B8(void *arg0, void *arg1, f32 fparg0) {
    s32 temp_16;
    s32 temp_17;
    s32 temp_2;
    void *temp_16_2;

    temp_17 = M2C_FIELD(arg0, s32 *, 0x70);
    temp_2 = func_0026E1B0(M2C_FIELD(arg0, s32 *, 0x74), (temp_17 + 1) * 0x14, 1, 1);
    temp_16 = temp_17 * 0x14;
    M2C_FIELD(arg0, s32 *, 0x74) = temp_2;
    M2C_FIELD((temp_16 + temp_2), f32 *, 0x10) = fparg0;
    temp_16_2 = temp_16 + M2C_FIELD(arg0, s32 *, 0x74);
    M2C_FIELD(temp_16_2, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_16_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_16_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(temp_16_2, f32 *, 0xC) = (f32) M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) (M2C_FIELD(arg0, s32 *, 0x70) + 1);
    return temp_17;
}
