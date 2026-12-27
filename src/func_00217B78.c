#include "common.h"

typedef struct { s32 v; } __attribute__((packed)) PackS32;
typedef struct { s32 active; PackS32 pos; f32 time; } BombSlot;
typedef struct { s32 unk0; s32 type; } Cell;
typedef struct {
    char pad0[0xD804]; s32 unkD804;
    char pad1[0xEF98 - 0xD808]; BombSlot slots[10];
    char pad2[0xF0B8 - 0xF010]; s32 unkF0B8;
} Game;
extern Game *D_003324D0;
extern f32 D_0031BDAC;
extern s32 D_002DBD14[];
extern char D_002F4070[];
extern char D_002F40F8[];
extern Cell *func_00216B48(PackS32 *, s32 *, s8, s8);
extern void func_002170F8(s32 *, s32);
extern void func_002186D8(char *);
extern s32 func_0024DC88(s32, char *);
extern void func_0024D2C0(s32, s32);

static inline BombSlot *findSlot(Game *g) {
    BombSlot *ret = NULL;
    s8 i;
    for (i = 0; i < 10; i++) {
        if (g->slots[i].active == 0) {
            ret = &g->slots[i];
            break;
        }
    }
    return ret;
}

void func_00217B78(PackS32 *pos) {
    Game *g = D_003324D0;
    BombSlot *slot = findSlot(g);
    s32 buf[4];
    volatile s32 saved;
    s8 x, y;
    Cell *c;

    if (slot != NULL) {
        slot->active = 1;
        slot->time = D_0031BDAC;
        slot->pos = *pos;
        saved = g->unkD804;
        for (y = -1; y < 2; y++) {
            for (x = -1; x < 2; x++) {
                if ((x | y) != 0) {
                    c = func_00216B48(pos, buf, x, y);
                    if (c->type == 0x14 && D_002DBD14[0] == 0) {
                        c->type = 0;
                        func_002170F8(buf, 1);
                        g->unkD804 = saved;
                    } else if (c->unk0 == 3) {
                        func_002186D8(D_002F4070);
                    }
                }
            }
        }
        func_0024D2C0(func_0024DC88(g->unkF0B8, D_002F40F8), 0);
    }
}
