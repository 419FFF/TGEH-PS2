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

extern M2C_UNK D_002EB7D0;
extern M2C_UNK func_00181DB0;
extern M2C_UNK func_001824C0;
extern M2C_UNK func_001824F8;

void func_00182518(void) {
    func_0025E7F0(&D_002EB7D0, (s8 *)&func_00181DB0 + 8);
    func_0025EC10(&D_002EB7D0, &func_001824C0);
    func_0025EC38(&D_002EB7D0, &func_001824F8);
}
