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
M2C_UNK func_00257368(s32);                         /* extern */
void func_00274058(s32);                         /* extern */
extern M2C_UNK D_00310B98;

void func_001A6430(void) {
    u32 var_16;
    s32 temp_4;
    u32 var_17;

    var_16 = (u32)&D_00310B98;
    var_17 = 0;
    do {
        var_17 += 1;
        func_00257368((s32*)M2C_FIELD(var_16, s32 *, 4));
        temp_4 = (s32)M2C_FIELD(var_16, s32 *, 0);
        var_16 += 0x10;
        func_00274058(temp_4);
    } while (var_17 < 0xAU);
}
