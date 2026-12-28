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

M2C_UNK func_00266158(void *, s32, s32);            /* extern */

f32 func_002661A0(s32 arg0, s32 arg1) {
    s8 sp[0x70];
    f32 temp_f0;
    f32 temp_f1;
    f32 var_f20;
    u32 var_4;
    s8 *var_3;

    var_f20 = 0.0f;
    func_00266158(sp, arg0, arg1);
    var_4 = 0;
    var_3 = sp;
    do {
        temp_f0 = M2C_FIELD(var_3, f32 *, 0);
        var_4 += 1;
        temp_f1 = M2C_FIELD(var_3, f32 *, 0x34);
        var_3 += 4;
        var_f20 += temp_f0 + temp_f1;
    } while (var_4 < 0xDU);
    return var_f20;
}
