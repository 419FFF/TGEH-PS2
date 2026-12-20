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

s32 func_00261BE8();                                /* extern */
M2C_UNK func_0026D990(s32);                         /* extern */
M2C_UNK func_0026D9D0();                            /* extern */
M2C_UNK func_0026E540();                            /* extern */
M2C_UNK func_0026E588();                            /* extern */

s32 func_00261C30(void *arg0, void *arg1) {
    s32 temp_16;
    s32 temp_19;
    s32 temp_2;
    s32 temp_4;

    if (M2C_FIELD(arg1, u8 *, 0x1A) != 0) {
        func_0026E540();
    }
    temp_4 = M2C_FIELD(arg1, s32 *, 0x30);
    if (temp_4 != 0) {
        func_0026D990(temp_4);
    }
    temp_16 = func_00261BE8();
    temp_19 = M2C_FIELD(arg0, s32 (**)(s32), 0x10)(M2C_FIELD(arg1, s32 *, 0x1C));
    temp_2 = func_00261BE8() - temp_16;
    M2C_FIELD(arg1, s32 *, 0x34) = temp_2;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + temp_2);
    if (M2C_FIELD(arg1, u8 *, 0x1A) != 0) {
        func_0026E588();
    }
    if (M2C_FIELD(arg1, s32 *, 0x30) != 0) {
        func_0026D9D0();
    }
    return temp_19;
}
