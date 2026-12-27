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

M2C_UNK func_0025E7B0(void *, f32);                 /* extern */
M2C_UNK func_00260968();                            /* extern */
f32 func_0028BD08(s32, s32);                        /* extern */

void func_001A8560(void *arg0, s32 arg1, void *arg2) {
    f32 temp_f0;
    void *temp_17;

    func_00260968();
    temp_17 = M2C_FIELD(arg0, void **, 0x17C);
    temp_f0 = func_0028BD08(temp_17 + 4, arg2 + 0x30);
    if ((temp_f0 > 0.0f) && (temp_f0 < 20.0f)) {
        func_0025E7B0(arg0 + 0x54, temp_f0);
    } else {
        func_0025E7B0(arg0 + 0x54, 0.0f);
    }
    M2C_FIELD(temp_17, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 0x30);
    M2C_FIELD(temp_17, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 0x34);
    M2C_FIELD(temp_17, f32 *, 0xC) = (f32) M2C_FIELD(arg2, f32 *, 0x38);
}
