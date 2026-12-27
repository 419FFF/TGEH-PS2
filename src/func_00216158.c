#include "common.h"

typedef struct { s32 pos; s32 next; s32 active; s32 dir; s32 u10; s32 turned; s32 count; s32 u1C; } WalkerX;
typedef struct { s32 pos; s32 *cell; } ProbeX;
typedef struct { char pad[0xE958]; WalkerX walkers[50]; } WorldX;
extern WorldX *D_003324D0;
s32 *func_00216B48(void *, s32 *, s32, s32);
s32 func_00217F18(s32 *);
void func_00216508(WalkerX *, s32 *);

void func_00216158(void)
{
    s32 dir[4] = { 2, 3, 1, 0 };
    ProbeX probe[2];
    s32 scratch;
    WorldX *g = D_003324D0;
    s32 i;

    for (i = 0; i < 50; i++) {
        WalkerX *w = &g->walkers[i];
        w->count++;
        if (w->active != 0 && w->count >= 3) {
            w->count = 0;
            switch (w->dir) {
            case 1:
                probe[1].cell = func_00216B48(w, &scratch, 1, 0);
                probe[0].cell = func_00216B48(w, &w->next, 0, -1);
                break;
            case 0:
                probe[1].cell = func_00216B48(w, &scratch, -1, 0);
                probe[0].cell = func_00216B48(w, &w->next, 0, 1);
                break;
            case 2:
                probe[1].cell = func_00216B48(w, &scratch, 0, -1);
                probe[0].cell = func_00216B48(w, &w->next, -1, 0);
                break;
            case 3:
                probe[1].cell = func_00216B48(w, &scratch, 0, 1);
                probe[0].cell = func_00216B48(w, &w->next, 1, 0);
                break;
            }
            if (probe[1].cell[1] == 0x14 || *probe[1].cell == 2 || *probe[1].cell == 1 || func_00217F18(probe[1].cell)) {
                func_00216508(w, probe[0].cell);
                w->turned = 1;
            } else if (w->turned == 1) {
                w->dir = dir[w->dir];
                w->turned = 0;
            } else {
                func_00216508(w, probe[0].cell);
            }
        }
    }
}
