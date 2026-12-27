#include "common.h"

extern int D_002DC074;
extern u32 D_00346208[];
extern s32 D_00346234;
extern s32 D_00346238;

typedef struct { int active; int unk4; int unk8; char pad[0x1C]; } Slot2263;
typedef struct { char pad0[0xB8C]; int unkB8C; char padB90[0x214]; Slot2263 slots[3]; int unkE1C[3]; } Player2263;

static inline u32 rnd2263(void) {
    u32 i = D_00346234;
    u32 j = D_00346238;
    u32 *s = &D_00346208[i];
    u32 v = *s + D_00346208[j];
    *s = (v << 3) | (v >> 29);
    if (--D_00346234 >= 11U) D_00346234 = 10;
    if (--D_00346238 >= 11U) D_00346238 = 10;
    return *s;
}

int func_002263C8(int unused, Player2263 *player) {
    int i;

    if (D_002DC074 != 0x12 || player->unkB8C == 0) return 0;
    for (i = 0; i != 3; i++) {
        if (player->slots[i].active == 0) {
            u32 r;
            player->slots[i].active = 1;
            r = rnd2263() % 3;
            player->slots[i].unk8 = player->unkE1C[i];
            return 1;
        }
    }
    return 0;
}
