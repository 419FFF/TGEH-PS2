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

M2C_UNK func_002C61C8();         /* extern */
extern s8 *D_002DD748;
extern M2C_UNK D_002FAB10;
extern M2C_UNK D_002FAB30;
extern M2C_UNK D_002FAB58;

void func_0029BE30(void) {
    s8 *var_16;

    var_16 = D_002DD748;
    func_002C61C8(&D_002FAB30);
    if (var_16 != NULL) {
        do {
            if (M2C_FIELD(var_16, s32 *, 0x14) == 0) {
                func_002C61C8(&D_002FAB10, M2C_FIELD(var_16, s32 *, 0xC), M2C_FIELD(var_16, s32 *, 0x10));
            }
            var_16 = M2C_FIELD(var_16, void **, 4);
        } while (var_16 != NULL);
    }
    func_002C61C8(&D_002FAB58);
}
