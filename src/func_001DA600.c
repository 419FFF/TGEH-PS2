#include "common.h"

/* identical to func_00163780 (matched), with its names changed by decompdecomp */
extern s32 D_00327490[4];
extern s32 D_002D9D4C[4];
extern s32 D_002D9D50[4];
extern f32 D_003018E0[4];
extern f32 D_003018E4[4];
extern f32 D_0031BDAC[4];
extern s32 D_00301C40[];
extern void func_002497E0(s32);
extern void func_0015EF08(void);
extern void func_0026E310(s32);
extern void func_00277010(s32, f32 *);

void func_001DA600(void) {
    func_002497E0(D_00327490[0]);
}

void func_00163248(void) {
    func_0015EF08();
    if (D_002D9D4C[0] != 0) {
        func_0026E310(D_002D9D4C[0]);
        D_002D9D4C[0] = 0;
    }
    D_002D9D50[0] = 0;
}

void func_00163F70(void) {
    f32 v[4];
    func_00277010(D_00327490[0], v);
    D_003018E0[0] = v[0] * 2.4f;
    D_003018E4[0] = v[0] * 3.2f;
}

void func_00164140(s32 a, f32 b) {
    D_00301C40[4] = D_00301C40[5];
    D_00301C40[5] = a;
    *(f32 *)&D_00301C40[6] = D_0031BDAC[0];
    *(f32 *)&D_00301C40[7] = b;
}
