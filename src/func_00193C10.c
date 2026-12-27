#include "common.h"

typedef struct { s32 v[21]; } S_E6F0;
extern s32 D_0030E6DC[];
extern s32 D_0030E6E0[];
extern s32 D_0030E6E4[];
extern s32 D_0030E6E8[];
extern s32 D_0030E6EC[];
extern S_E6F0 D_0030E6F0;
extern char D_002EBB50[];
extern char D_002EBB58[];
s32 func_002A7D58(s32);
void func_00250D30(void);
void func_00250D38(void);
void func_00288C08(char *);
s32 func_00261D40(char *, s32);
s32 func_00262A00(s32, s32);
void func_002C5700(void *, s32, s32);

void func_00193C10(void)
{
    if (D_0030E6DC[0] != 0 && D_0030E6E0[0] == 0) {
        D_0030E6E0[0] = func_002A7D58(D_0030E6DC[0]);
        func_00250D30();
        func_00288C08(D_002EBB50);
        D_0030E6E8[0] = func_00261D40(D_002EBB58, 0);
        func_00288C08(D_002EBB50);
        D_0030E6EC[0] = func_00262A00(D_0030E6E8[0], 0);
        func_00250D38();
        func_002C5700(&D_0030E6F0, 0, 0x54);
        D_0030E6F0.v[10] = 4;
        D_0030E6F0.v[11] = 5;
        D_0030E6F0.v[0] = 2;
        D_0030E6F0.v[1] = 2;
        D_0030E6F0.v[2] = D_0030E6EC[0];
        D_0030E6F0.v[6] = 3;
        D_0030E6F0.v[18] = 0;
        D_0030E6F0.v[17] = 0;
        D_0030E6F0.v[19] = 0;
        D_0030E6E4[0] = 0;
    }
}
