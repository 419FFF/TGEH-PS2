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

void func_00257620(s32);                         /* extern */
M2C_UNK func_00262468(s32);                         /* extern */
M2C_UNK func_002625F8(s32);                         /* extern */
void func_002AB6C8(s32);                         /* extern */
void func_002AB740(s32);                         /* extern */
extern s32 D_00339A54;

void func_0025A498(void *arg0) {
    func_002AB6C8(D_00339A54);
    if (M2C_FIELD(arg0, void **, 0x34) != NULL) {
        do {
            func_00257620(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s32 *, 8));
        } while (M2C_FIELD(arg0, void **, 0x34) != NULL);
    }
    func_002AB740(D_00339A54);
    if (M2C_FIELD(arg0, s32 *, 0x14) & 1) {
        func_002625F8(M2C_FIELD(arg0, s32 *, 0x30));
        return;
    }
    func_00262468(M2C_FIELD(arg0, s32 *, 0x30));
}
