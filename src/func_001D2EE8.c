#include "common.h"

/* identical to func_001D2E68 (matched), with its names changed by decompdecomp */
extern s32 D_003260B0[];
typedef struct { f32 x, y; } V2;
typedef struct { f32 a, b, c, d, e, f, g, h; char pad[0x70 - 32]; } E70;
extern E70 D_00325660[];
extern u8 D_00324528[];

void func_001D2EE8(V2 *o) {
    f32 *p = (f32 *)D_003260B0;
    o->x = p[4];
    o->y = p[5];
}
void func_001D2DF0(s32 i, V2 *o) {
    E70 *p = (E70 *)D_00325A70;
    o->x = p[i].g;
    o->y = p[i].h;
}
void func_001D2DC8(s32 i, V2 *o) {
    E70 *p = (E70 *)D_00325A70;
    o->x = p[i].e;
    o->y = p[i].f;
}
void func_001D2D68(V2 *o) {
    E70 *e = D_00325660;
    o->x = e[D_00324528[0x1064] / 3].c;
    o->y = e[D_00324528[0x1064] / 3].d;
}
