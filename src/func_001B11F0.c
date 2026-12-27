#include "common.h"

extern void *func_002C5700(void *, s32, u32);
extern s32 func_00261D40(void *, s32);
extern s32 func_00262A00(s32, s32);
extern void func_001B0BF8(void);
extern char D_002EC840[];
typedef struct { s32 a, b, c; } S315E74;
extern S315E74 D_00315E74;
extern u8 D_00315E80[];
typedef struct { s32 f0, f4, f8, fC[3], f18, f1C[3], f28, f2C, f30, f34[4], f44, f48, f4C, f50; } S316C80;
extern S316C80 D_00316C80;
extern s32 D_00316CD4[];
extern s32 D_00316CD8[];

static inline void load1B11(s32 *out, char *name) {
    D_00316CD8[0] = func_00261D40(name, 0);
    *out = func_00262A00(D_00316CD8[0], 0);
}

static inline void clear1B11(void) {
    D_00315E74.a = 0;
    func_002C5700(D_00315E80, 0, 0xE00);
}

void func_001B11F0(void) {
    clear1B11();
    load1B11(&D_00316CD4[0], D_002EC840);
    D_00316C80.f28 = 1;
    D_00316C80.f2C = 1;
    D_00316C80.f0 = 2;
    D_00316C80.f4 = 2;
    D_00316C80.f4C = 2;
    D_00316C80.f8 = D_00316CD4[0];
    D_00316C80.f30 = 0;
    D_00316C80.f48 = 0;
    D_00316C80.f44 = 0;
    D_00316C80.f50 = 0;
    D_00316C80.f18 = 3;
    func_001B0BF8();
}
