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

M2C_UNK func_001CDCC8(s32);                         /* extern */
M2C_UNK func_0026E310(void *);                      /* extern */

void func_00148680(void *arg0) {
    void *temp_16;

    temp_16 = M2C_FIELD(arg0, void **, 0x110);
    func_001CDCC8(M2C_FIELD(temp_16, s32 *, 0x48));
    func_001CDCC8(M2C_FIELD(temp_16, s32 *, 0x3C));
    func_001CDCC8(M2C_FIELD(temp_16, s32 *, 0x58));
    func_001CDCC8(M2C_FIELD(temp_16, s32 *, 0x44));
    func_001CDCC8(M2C_FIELD(temp_16, s32 *, 0x4C));
    func_001CDCC8(M2C_FIELD(temp_16, s32 *, 0x40));
    func_001CDCC8(M2C_FIELD(temp_16, s32 *, 0x50));
    func_001CDCC8(M2C_FIELD(temp_16, s32 *, 0x54));
    func_0026E310(temp_16);
}
