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

int func_00242AA0(s32 arg0, void *arg1) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0);
    if (!(M2C_FIELD(temp_3, u16 *, 0x10) & 0x2000)) return 1; {
        M2C_FIELD(M2C_FIELD(temp_3, void **, 0x60), f32 *, 0x30) = (f32) *M2C_FIELD(arg1, f32 **, 0xC);
        
    }
    return 1;
}
