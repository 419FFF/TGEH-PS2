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

s32 func_0026D5A0(s32, s32, s32);                   /* extern */
s32 func_002AB600();                                /* extern */
M2C_UNK memset(M2C_UNK *, M2C_UNK, M2C_UNK);        /* extern */
extern s32 D_002DCEB4;
extern s32 D_002DCEB8;
extern s32 D_003412C8;
extern s32 D_003412CC;
extern M2C_UNK D_003412D0;
extern s8 D_00341334;
extern s32 D_00341338;

void func_0026D840(void *arg0) {
    s32 *var_4;
    u32 var_3;

    var_4 = &D_00341338;
    var_3 = 0;
    do {
        *var_4 = 0;
        var_3 += 1;
        var_4 += 1;
    } while (var_3 < 0x20U);
    D_002DCEB4 = func_0026D5A0(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x20));
    memset(&D_003412D0, 0, 0x64);
    D_003412CC = 0;
    D_00341334 = 0;
    D_003412C8 = func_002AB600();
    D_002DCEB8 = 1;
}
