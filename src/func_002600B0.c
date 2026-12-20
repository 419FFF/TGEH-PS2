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

M2C_UNK func_0025E5B8(s32);                         /* extern */
M2C_UNK func_0026E310(s32);                         /* extern */

void func_002600B0(void *arg0) {
    M2C_UNK (*temp_2)();
    s32 temp_4;
    void *temp_2_2;
    void *temp_4_2;

    if (arg0 != NULL) {
        temp_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), M2C_UNK (**)(), 0x13C);
        if (temp_2 != NULL) {
            temp_2();
        }
        temp_4 = M2C_FIELD(arg0, s32 *, 0x160);
        if ((temp_4 != 0) && (M2C_FIELD(arg0, s32 *, 0x164) == 0)) {
            func_0026E310(temp_4);
        }
        temp_2_2 = M2C_FIELD(arg0, void **, 0x50);
        M2C_FIELD(temp_2_2, s32 *, 0x28) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x28) - 1);
        temp_4_2 = M2C_FIELD(arg0, void **, 0x50);
        if (M2C_FIELD(temp_4_2, s32 *, 0x28) == 0) {
            func_0025E5B8(M2C_FIELD(temp_4_2, s32 *, 0x2C));
        }
    }
}
