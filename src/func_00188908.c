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

M2C_UNK func_0025E7F0(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_0025EC10(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_0025EC38(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_0025EC60(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_0025EC88(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK D_002EB910;
extern M2C_UNK D_002EB918;
extern M2C_UNK func_00187940;
extern M2C_UNK func_00187D98;
extern M2C_UNK func_00187DD0;
extern M2C_UNK func_00187E88;
extern M2C_UNK func_001880C0;
extern M2C_UNK func_001880E0;
extern M2C_UNK func_00188538;
extern M2C_UNK func_00188570;
extern M2C_UNK func_00188720;
extern M2C_UNK func_001888E8;

void func_00188908(void) {
    func_0025E7F0(&D_002EB910, &func_00187940);
    func_0025EC10(&D_002EB910, &func_00187D98);
    func_0025EC38(&D_002EB910, &func_001880C0);
    func_0025EC60(&D_002EB910, &func_00187DD0);
    func_0025EC88(&D_002EB910, &func_00187E88);
    func_0025E7F0(&D_002EB918, &func_001880E0);
    func_0025EC10(&D_002EB918, &func_00188538);
    func_0025EC38(&D_002EB918, &func_001888E8);
    func_0025EC60(&D_002EB918, &func_00188570);
    func_0025EC88(&D_002EB918, &func_00188720);
}
