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

void func_001A9AE8(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        *M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), void **, 0x2C), f32 **, 0x14) = 1.0f;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), void **, 0x2C), void **, 0x14), f32 *, 4) = 1.0f;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), void **, 0x2C), void **, 0x14), f32 *, 8) = 1.0f;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), void **, 0x2C), void **, 0x14), f32 *, 0xC) = 1.0f;
        return;
    }
    *M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), void **, 0x2C), f32 **, 0x14) = 0.3f;
    M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), void **, 0x2C), void **, 0x14), f32 *, 4) = 1.0f;
    M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), void **, 0x2C), void **, 0x14), s32 *, 8) = 0;
    M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), void **, 0x2C), void **, 0x14), f32 *, 0xC) = 1.0f;
}
