#include "common.h"

typedef struct { s32 unk0; s32 unk4; s32 unk8; u8 unkC[6]; } S_2BC3E0_p;
typedef struct { s32 unk0; S_2BC3E0_p *unk4; s32 pad[5]; } S_350690;
extern S_350690 D_00350690[][4];
u8 *func_002BBEA8();
s32 func_002BB9C8(s32, s32);

s32 func_002BC3E0(s32 arg0, s32 arg1, u8 *arg2) {
    S_2BC3E0_p *p;
    s32 i;
    s32 ret;

    if (func_002BBEA8(arg0, arg1)[0x72] != 1) {
        return 0;
    }
    p = D_00350690[arg0][arg1].unk4;
    for (i = 0; i < 6; i++) {
        p->unkC[i] = arg2[i];
    }
    ret = 1;
    p->unk4 = 1;
    p->unk8 = 6;
    if (func_002BB9C8(arg0, arg1) != 1) {
        ret = 0;
    }
    return ret;
}
