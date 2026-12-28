#include "common.h"

/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK WakeupThread(s32);                          /* extern */
extern s32 D_002DFD04;
extern u8 D_002DFD08;
extern u8 D_002DFD09;
extern M2C_UNK D_0034D008;

void func_002B0A48(void) {
    if (D_002DFD08 != D_002DFD09) {
        WakeupThread(*(M2C_UNK *)((D_002DFD09 * 4) + (s8 *)&D_0034D008));
        D_002DFD09 += 1;
    }
    D_002DFD04 = -1;
}
