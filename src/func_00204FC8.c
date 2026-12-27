#include "common.h"

typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mat204FC8;
typedef struct { f32 x, y, z; } Vec204FC8;
extern s32 func_002049B0(s32, s32);
extern void func_00115408(Mat204FC8 *, f32 *, Vec204FC8 *, f32);
extern void func_0024D2C0(s32, s32);
extern s32 func_0024DC88(s32, char *);
extern f32 D_002DB220;
extern f32 D_002DB224;
extern f32 D_002DB278[];
extern f32 D_002DB298[];
extern Vec204FC8 D_002F34F8;
extern char D_002F3508[];
extern s32 D_0032AD44;
extern Mat204FC8 D_0032CAF0[];
extern f32 D_0032CD08;
extern f32 D_0032CD0C;
extern f32 D_0032CD10;

void func_00204FC8(s32 a)
{
    if (func_002049B0(a, 1)) {
        Mat204FC8 m = D_0032CAF0[a];
        f32 pos[3];
        Vec204FC8 up;

        pos[0] = D_0032CD08 - (D_002DB278[a] * 6.0f + D_002DB220);
        pos[1] = D_0032CD0C - (D_002DB298[a] * 6.0f + D_002DB224);
        pos[2] = D_0032CD10;
        up = D_002F34F8;
        func_00115408(&m, pos, &up, 1.5707964f);
        D_0032CAF0[a] = m;
        func_002049B0(a, 0);
        func_0024D2C0(func_0024DC88(D_0032AD44, D_002F3508), 0);
    }
}
