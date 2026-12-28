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

f32 func_001C0758(s8 *arg0) {
    s8 *temp_2;

    temp_2 = *M2C_FIELD(arg0, void ***, 0x2C);
    if ((M2C_FIELD(temp_2, s32 *, 0xE4) != 0) || (M2C_FIELD(temp_2, long *, 0xE8) != 0)) {
        return 0.0f;
    }
    return 0.0f;
}
