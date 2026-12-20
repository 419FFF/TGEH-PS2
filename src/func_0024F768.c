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

M2C_UNK func_0026CE30(void *);                      /* extern */
M2C_UNK func_0026E310(void *);                      /* extern */

void func_0024F768(void *arg0) {
    void *temp_16;
    void *temp_17;
    void *var_18;
    void *var_4;

    var_18 = M2C_FIELD(arg0, void **, 4);
    var_4 = var_18;
    if (var_18 != NULL) {
        do {
            temp_17 = M2C_FIELD(var_18, void **, 0);
            func_0026CE30(var_4);
            temp_16 = M2C_FIELD(var_18, void **, 8);
            var_18 = temp_17;
            func_0026E310(M2C_FIELD(temp_16, void **, 0x10));
            func_0026E310(temp_16);
            var_4 = var_18;
        } while (var_18 != NULL);
    }
    func_0026E310(arg0);
}
