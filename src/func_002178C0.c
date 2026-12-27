#include "common.h"

typedef struct { s8 world; s8 level; s16 x; s16 y; s8 layer; s8 pad; } Entry2178C0;
typedef struct {
    char pad0[0xD804];
    s8 world;
    s8 level;
    char padD806[0xE8A4 - 0xD806];
    s32 hud;
    char padE8A8[0xF0B8 - 0xE8A8];
    s32 bank;
} Game2178C0;
extern Entry2178C0 D_002DBC70[];
extern char D_002F40E8[];
extern Game2178C0 *D_003324D0;
s32 func_0024DC88(s32, char *);
void func_00283618(void);
void func_00218E90(void *, f32 *, f32 *, s32, s32, s32);
s32 func_0024DBF0(s32);
void func_0024D2C0(s32, s32);
void func_0024D438(s32);

void func_002178C0(void) {
    Game2178C0 *g = D_003324D0;
    Entry2178C0 *e = D_002DBC70;
    s32 done = 0;
    s32 h = func_0024DC88(g->bank, D_002F40E8);
    f32 pos[2];
    f32 size[2];

    func_00283618();
    for (; e->world != -1; e++) {
        if (g->world == e->world) {
            if (g->level == e->level) {
                size[0] = 320.0f;
                size[1] = 320.0f;
                pos[0] = e->x;
                pos[1] = e->y;
                func_00218E90(&g->hud, pos, size, 4, 5, e->layer);
                if (func_0024DBF0(h)) {
                    func_0024D2C0(h, 1);
                }
                done = 1;
            }
        }
    }
    if (!done) {
        func_0024D438(h);
    }
}
