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

M2C_UNK func_0016A428(s32);                         /* extern */
M2C_UNK func_00262468(void *);                      /* extern */

void func_0010C0B0(void *arg0) {
    void *temp_3;

    func_0016A428(M2C_FIELD(arg0, s32 *, 0x110));
    temp_3 = M2C_FIELD(arg0, void **, 0x114);
    M2C_FIELD(temp_3, u16 *, 0x2A) = (u16) (M2C_FIELD(temp_3, u16 *, 0x2A) - 1);
    func_00262468(M2C_FIELD(arg0, void **, 0x114));
}
