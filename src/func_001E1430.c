#include "common.h"

extern s32 D_002DACBC[], D_00327988[], D_00327994[], D_00327998[], D_0032799C[], D_003279A8[];
extern void *D_003279AC[], *D_003279B0[], *D_003279B4[];
extern s32 D_00343668[];
extern char D_002EF168[];
extern void func_002ABC80(s32, float);
extern void func_002AB9E8(s32);
extern void func_00283680(void);
extern void func_001C8A58(void *);
extern void func_00262468(s32);
extern void func_00274058(s32);
extern void func_002ABCB0(s32);
extern void func_0024F768(s32);
extern void func_00274128(void);
extern s32 func_00262A98(void);
extern void func_001E1408(char *);

void func_001E1430(void)
{
    s32 x;

    D_00327994[0] = 1;
    func_002ABC80(D_00327998[0], -1.0f);
    func_002AB9E8(D_002DACBC[0]);
    D_002DACBC[0] = 0;
    func_00283680();
    x = *(s32 *)((char *)D_003279AC[0] + 0x18);
    func_001C8A58(D_003279AC[0]);
    func_001C8A58(D_003279B0[0]);
    func_001C8A58(D_003279B4[0]);
    func_00262468(x);
    func_00274058(D_00327988[0]);
    func_002ABCB0(D_00327998[0]);
    func_0024F768(D_0032799C[0]);
    func_00274128();
    func_00274128();
    func_00274128();
    func_00262A98();
    func_00262A98();
    func_00262A98();
    D_00343668[0] = D_003279A8[0];
    func_001E1408(D_002EF168);
}
