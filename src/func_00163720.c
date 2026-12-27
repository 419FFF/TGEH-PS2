#include "common.h"

extern char D_002E9E40[];
extern s32 D_00302050;
extern s32 D_00302054;
extern f32 D_003020A0[];
extern s32 D_003413F8;
s32 func_00273E00(char *, s32, s32);
static inline void set4(f32 *v, f32 x, f32 y, f32 z, f32 w) { v[0] = x; v[1] = y; v[2] = z; v[3] = w; }
void func_00163720(void) {
    D_00302050 = 0;
    D_00302054 = func_00273E00(D_002E9E40, D_003413F8, 0xE0);
    set4(D_003020A0, 0.0f, 0.0f, 0.0f, 1.0f);
}
