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

f32 func_001BD990(f32);                             /* extern */
M2C_UNK func_0028DF00(void *, f32, f32, f32);       /* extern */

void func_001CEB18(void *arg0, f32 fparg0) {
    f32 temp_f12;

    temp_f12 = func_001BD990(2.0f * (M2C_FIELD(arg0, f32 *, 0x60) * 3.14159f)) * 0.25f;
    func_0028DF00(arg0 + 0x20, temp_f12, fparg0, temp_f12);
}
