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

M2C_UNK func_00102B58(void *, M2C_UNK);             /* extern */
s32 func_002518A8(s32);                             /* extern */

s32 func_00243578(s32 arg0, void *arg1) {
    void *temp_16;
    void *temp_16_2;

    temp_16 = M2C_FIELD(arg1, void **, 0);
    M2C_FIELD(temp_16, s32 *, 0x130) = (s32) (M2C_FIELD(arg1, s32 *, 0xC) + 4);
    temp_16_2 = temp_16 + 0x130;
    M2C_FIELD(temp_16_2, s32 *, 4) = func_002518A8(M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), s32 *, 0x40));
    M2C_FIELD(temp_16_2, f32 *, 8) = (f32) *M2C_FIELD(arg1, f32 **, 0x1C);
    func_00102B58(M2C_FIELD(arg1, void **, 0), 0x3A);
    return 1;
}
