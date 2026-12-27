#include "common.h"

typedef struct {
    s32 pad0[2];
    s32 unk8;
    s32 padC[2];
    s32 unk14;
    s32 unk18;
    s32 pad1C[4];
    s32 unk2C;
    s32 unk30;
    s32 pad34[4];
    s32 unk44;
    s32 unk48;
} S16D750;
extern S16D750 D_0030A490[];
extern s32 D_002D9FC8[], D_002D9FCC[], D_002D9FD4[];
extern s32 D_0030A470[], D_0030A480[];
extern void func_002A88D0(s32);
extern void func_002A8C28(s32);

void func_0016D750(void)
{
    s32 i;

    for (i = 0; i < 2; i++) {
        D_0030A490[i].unk2C = 0;
        if (D_0030A490[i].unk14 != 0) {
            func_002A8C28(D_0030A490[i].unk14);
        }
        D_0030A490[i].unk44 = -1;
        D_0030A490[i].unk14 = 0;
        if (D_002D9FD4[0] != 0) {
            D_0030A490[i].unk30 = 0;
            if (D_0030A490[i].unk18 != 0) {
                func_002A8C28(D_0030A490[i].unk18);
            }
            D_0030A490[i].unk48 = -1;
            D_0030A490[i].unk18 = 0;
        }
        D_0030A490[i].unk8 = 0;
    }
    D_002D9FC8[0] = 0;
    for (i = 0; i < D_002D9FCC[0]; i++) {
        func_002A88D0(D_0030A470[i]);
        D_0030A480[i] = 0;
        D_0030A470[i] = 0;
    }
}
