#include "common.h"

extern s32 D_002DC7AC, D_002DC7EC, D_002DC80C, D_00338C0C, D_00338C10, D_003413F8;
extern f32 D_002DC7D0, D_002DC7D4, D_002DC7D8, D_002DC7DC, D_002DC7F0;
extern char D_002F85D0[];
extern void func_0024F4F8(void);
extern void func_0024DDB8(void);
extern s32 func_00273E00(char *, s32, s32);
void func_00249920(void)
{
    if (D_002DC7AC != 0) {
        D_002DC7EC = 0;
        D_002DC80C = 0;
        D_002DC7F0 = 1.0f;
        D_002DC7D0 = 1.0f;
        D_002DC7D4 = 1.0f;
        D_002DC7D8 = 1.0f;
        D_002DC7DC = 1.0f;
        func_0024F4F8();
        func_0024DDB8();
        D_00338C0C = func_00273E00(D_002F85D0, D_003413F8, 0xE0);
        D_00338C10 = func_00273E00(D_002F85D0, D_003413F8, 0xE0);
    }
}
