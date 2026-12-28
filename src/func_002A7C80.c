#include "common.h"

/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

f32 func_0028AFE8(f32);                             /* extern */
f32 func_0028B230(f32);                             /* extern */
extern s32 D_002DF0FC;
extern M2C_UNK D_0034A080;

void func_002A7C80(void) {
    M2C_UNK *var_16;
    f32 temp_f0;
    f32 temp_f12;
    f32 var_f20;
    u32 var_17;

    if (D_002DF0FC == 0) {
        var_f20 = 0.0f;
        var_16 = &D_0034A080;
        var_17 = 0;
        do {
            var_17 += 1;
            M2C_FIELD(var_16, f32 *, 0) = func_0028B230(var_f20);
            M2C_FIELD(var_16, f32 *, 4) = func_0028AFE8(var_f20);
            temp_f0 = -func_0028AFE8(var_f20);
            temp_f12 = var_f20;
            var_f20 += 0.19634955f;
            M2C_FIELD(var_16, f32 *, 8) = temp_f0;
            M2C_FIELD(var_16, f32 *, 0xC) = func_0028B230(temp_f12);
            var_16 += 4;
        } while (var_17 < 0x20U);
    }
    D_002DF0FC += 1;
}
