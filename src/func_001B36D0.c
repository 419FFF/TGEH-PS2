#include "common.h"

/* identical to func_00196320 (matched), with its names changed by decompdecomp */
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

M2C_UNK func_0025E7F0(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_0025EC10(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_0025EC38(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_0025EC60(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK D_002EC8C0;
extern M2C_UNK func_001B30E8;
extern M2C_UNK func_001B3538;
extern M2C_UNK func_001B36B0;
extern M2C_UNK func_001B3570;

void func_001B36D0(void) {
    func_0025E7F0(&D_002EC8C0, &func_001B30E8);
    func_0025EC10(&D_002EC8C0, &func_001B3538);
    func_0025EC38(&D_002EC8C0, &func_001B36B0);
    func_0025EC60(&D_002EC8C0, &func_001B3570);
}
