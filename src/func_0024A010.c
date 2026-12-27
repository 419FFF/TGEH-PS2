#include "common.h"

extern int D_002DACCC[];
extern int D_002DACE4[];
extern int D_002DC828[];
extern int D_003018DC[];
extern int D_0031BF20[];
extern int D_00327A88[];
extern unsigned int D_00327A98[];
extern short D_00327AA0[];
void func_0016D5F8(int);
void func_00249810(int);
void func_00249830(int);
void func_00249850(int);
void func_00249890(int);
void func_00249920(void);
void func_00249BE8(int);
void func_00249D40(float);
void func_00249D70(float);
void func_00249DA8(float);
void func_0024AAB8(void);
void func_0024B120(int);
void func_0024BB80(int);
void func_0024ED70(void);
void func_0027B9F0(int);
void func_0024A010(void)
{
    unsigned char m;
    D_002DC828[0] = 0;
    m = 0xFF;
    if (D_00327A98[0] >= 3 && D_00327A98[0] <= 8)
        m = 1 << (D_00327A98[0] - 3);
    func_0024BB80(m);
    func_0024B120(D_002DACE4[0]);
    func_00249920();
    func_00249D40(D_00327AA0[0] * 0.1f);
    func_00249D70(D_00327AA0[1] * 0.1f);
    func_00249DA8(D_00327AA0[2] * 0.1f);
    func_0016D5F8(D_00327A98[0] == 4 || D_00327A98[0] == 6 || D_00327A98[0] == 7 || D_00327A98[0] == 3);
    func_0027B9F0(8);
    func_00249830(D_0031BEB4.unk0);
    func_00249810(D_003018DC[0]);
    func_00249850(D_00327A88[0]);
    func_00249890(D_0031BF20[0] != 0);
    if (D_002DACCC[0] == 0) func_00249BE8(1);
    if (D_002DACCC[0] == 1) func_00249BE8(2);
    if (D_002DACCC[0] == 2) func_00249BE8(4);
    if (D_002DACCC[0] == 3) func_00249BE8(1);
    if (D_002DACCC[0] == 4) func_00249BE8(1);
    func_0024AAB8();
    func_0024ED70();
}
