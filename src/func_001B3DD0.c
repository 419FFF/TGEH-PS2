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

M2C_UNK func_0025E7F0(s32, M2C_UNK *);              /* extern */
M2C_UNK func_0025EC10(s32, M2C_UNK *);              /* extern */
M2C_UNK func_0025EC38(s32, M2C_UNK *);              /* extern */
M2C_UNK func_0025EC60(s32, M2C_UNK *);              /* extern */
extern M2C_UNK func_001B3D30;
extern M2C_UNK func_001B3D70;
extern M2C_UNK func_001B3DA8;
extern M2C_UNK func_001B3DB0;

void func_001B3DD0(s32 *arg0) {
    func_0025E7F0(*arg0, &func_001B3D30);
    func_0025EC10(*arg0, &func_001B3D70);
    func_0025EC38(*arg0, &func_001B3DB0);
    func_0025EC60(*arg0, &func_001B3DA8);
}
