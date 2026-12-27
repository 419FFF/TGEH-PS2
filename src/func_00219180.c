#include "common.h"

typedef struct { f32 x, y, z; } EdgarV;
typedef struct { s32 node; char *pos; EdgarV move; EdgarV turn; } ShakePart;
extern char *D_00332534;
extern ShakePart D_00332538[10];
typedef struct { s32 node; s32 pad[3]; char pos[1]; } ShakeRoot;
extern ShakeRoot D_0032F830;
static inline void vset(EdgarV *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }

void func_00219180(void) {
    char *g = D_00332534;
    D_00332538[0].node = *(s32 *)(g + 0x414);
    D_00332538[0].pos = g + 0x420;
    vset(&D_00332538[0].move, 0.0f, -200.0f, 0.0f);
    vset(&D_00332538[0].turn, 0.1f, 0.1f, 0.05f);
    D_00332538[1].node = *(s32 *)(g + 0x4C4);
    D_00332538[1].pos = g + 0x4D0;
    vset(&D_00332538[1].move, -400.0f, 400.0f, -800.0f);
    vset(&D_00332538[1].turn, 0.04f, 0.0f, 0.07f);
    D_00332538[2].node = *(s32 *)(g + 0x554);
    D_00332538[2].pos = g + 0x560;
    vset(&D_00332538[2].move, 400.0f, 600.0f, 800.0f);
    vset(&D_00332538[2].turn, 0.02f, 0.0f, 0.1f);
    D_00332538[3].node = *(s32 *)(g + 0x144);
    D_00332538[3].pos = g + 0x150;
    vset(&D_00332538[3].move, 400.0f, 400.0f, 300.0f);
    vset(&D_00332538[3].turn, 0.02f, 0.04f, 0.04f);
    D_00332538[4].node = *(s32 *)(g + 0x1D4);
    D_00332538[4].pos = g + 0x1E0;
    vset(&D_00332538[4].move, -400.0f, 800.0f, 400.0f);
    vset(&D_00332538[4].turn, -0.04f, -0.05f, 0.04f);
    D_00332538[5].node = *(s32 *)(g + 0x264);
    D_00332538[5].pos = g + 0x270;
    vset(&D_00332538[5].move, 300.0f, -200.0f, -500.0f);
    vset(&D_00332538[5].turn, -0.06f, -0.03f, 0.04f);
    D_00332538[6].node = *(s32 *)(g + 0x2F4);
    D_00332538[6].pos = g + 0x300;
    vset(&D_00332538[6].move, 200.0f, 600.0f, 300.0f);
    vset(&D_00332538[6].turn, 0.03f, -0.08f, 0.05f);
    D_00332538[7].node = *(s32 *)(g + 0x384);
    D_00332538[7].pos = g + 0x390;
    vset(&D_00332538[7].move, -600.0f, 200.0f, 200.0f);
    vset(&D_00332538[7].turn, -0.04f, 0.03f, 0.05f);
    D_00332538[8].node = *(s32 *)(g + 0xB4);
    D_00332538[8].pos = g + 0xC0;
    vset(&D_00332538[8].move, 0.0f, 1500.0f, 200.0f);
    vset(&D_00332538[8].turn, 0.0f, 0.05f, 0.2f);
    D_00332538[9].node = D_0032F830.node;
    D_00332538[9].pos = D_0032F830.pos;
    vset(&D_00332538[9].move, 0.0f, 1500.0f, 200.0f);
    vset(&D_00332538[9].turn, 0.0f, 0.05f, 0.2f);
    *(s32 *)(g + 0xC) = 1;
    *(f32 *)(g + 0x10) = 0.0f;
}
