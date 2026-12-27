#include "common.h"

typedef struct { s8 side, col, x, y; s32 unk4; s32 active; char pad[0x14]; } E216388;
typedef struct {
    char pad0[0xD804]; s8 side, col, x, y;
    char pad1[0xE958 - 0xD808];
    E216388 e[50];
    char pad2[0xF0B8 - (0xE958 + 50 * 0x20)];
    void *sfx;
} G216388;
extern G216388 *D_003324D0;
extern char D_002F40A8[];
s32 *func_00216B48(E216388 *, void *, s32, s32);
void *func_0024DC88(void *, char *);
void func_0024DC68(void *, f32);

void func_00216388(void) {
    G216388 *g = D_003324D0;
    s32 kinds[4] = { 2, 3, 1, 0 };
    s32 to[4];
    f32 volume = 0.0f;
    s32 i;

    for (i = 0; i < 50; i++) {
        E216388 *p = &g->e[i];
        if (p->active != 0 && *func_00216B48(p, to, 0, 0) == 2) {
            if (g->side == p->side) {
                if (g->col == p->col) {
                    volume += 1.0f / (__builtin_fabsf(g->x - p->x) + __builtin_fabsf(g->y - p->y));
                }
            }
        }
    }
    if (volume > 1.0f) {
        volume = 1.0f;
    }
    func_0024DC68(func_0024DC88(g->sfx, D_002F40A8), volume);
}
