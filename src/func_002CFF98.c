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

M2C_UNK RemoveDmacHandler(M2C_UNK, s32);            /* extern */
M2C_UNK func_002CEBE8(M2C_UNK);                     /* extern */
extern s32 D_002E2864;
extern s32 D_003517D4;

void func_002CFF98(void) {
    func_002CEBE8(5);
    RemoveDmacHandler(5, D_003517D4);
    D_002E2864 = 0;
}
