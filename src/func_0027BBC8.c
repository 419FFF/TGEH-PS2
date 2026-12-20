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

M2C_UNK func_00262468(s32);                         /* extern */
M2C_UNK func_0027C3B0(void *);                      /* extern */
M2C_UNK func_002A7D98(s32);                         /* extern */

void func_0027BBC8(void *arg0) {
    func_00262468(M2C_FIELD(arg0, s32 *, 0xE4));
    func_0027C3B0(arg0);
    func_002A7D98(M2C_FIELD(arg0, s32 *, 0xE0));
}
