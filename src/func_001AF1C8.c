#include "common.h"

extern s32 D_002DA3F8[], D_002DA3FC[], D_002DA404[];
extern s32 D_002DA400[];
extern s32 D_003155B0[];
extern s32 D_00315604[], D_00315608[];
extern char D_002EC7C0[];
extern s32 func_00261D40(char *, s32);
extern s32 func_00262A00(s32, s32);
extern s32 func_0026DD50(s32, s32, s32);

static inline void load_1AF(char *name, s32 *tex) {
    D_002DA400[0] = func_00261D40(name, 0);
    *tex = func_00262A00(D_002DA400[0], 0);
}

void func_001AF1C8(void) {
    if (D_002DA3F8[0] == 0) {
        load_1AF(D_002EC7C0, &D_00315604[0]);
        D_003155B0[10] = 4;
        D_003155B0[11] = 5;
        D_003155B0[0] = 2;
        D_003155B0[1] = 2;
        D_003155B0[19] = 2;
        D_003155B0[2] = D_00315604[0];
        D_003155B0[12] = 0;
        D_003155B0[18] = 0;
        D_003155B0[17] = 0;
        D_003155B0[20] = 0;
        D_003155B0[6] = 3;
        D_002DA3F8[0] = func_0026DD50(0x150, 1, 1);
        D_002DA3FC[0] = 0;
        D_00315608[0] = 0;
        D_002DA404[0] = 0;
    }
}
