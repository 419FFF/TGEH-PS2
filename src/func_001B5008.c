#include "common.h"

typedef struct { char pad0[0x6C]; s32 unk6C; char pad70[0x30]; } Unk316D90;
extern void func_001B4AF0(Unk316D90 *);
extern s32 D_002DA51C[];
extern Unk316D90 D_00316D90[];

void func_001B5008(void)
{
    int i;

    for (i = 0; i < D_002DA51C[0]; i++) {
        Unk316D90 *p = &D_00316D90[i];
        if (p->unk6C != 0) {
            func_001B4AF0(p);
        }
    }
}
