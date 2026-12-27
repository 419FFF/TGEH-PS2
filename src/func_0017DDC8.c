#include "common.h"

typedef struct { char *text; s32 value; s32 unk8; } MenuEntry17DDC8;
typedef struct { f32 x, y, unk8, unkC, b, c, d; s32 active; s32 enabled; } MenuMotion17DDC8;
extern MenuEntry17DDC8 *D_0030D250[];
extern s32 D_0030D240;
extern s32 D_0030D244;
extern s32 D_0030D248;
extern s32 D_0030D108;
extern s32 D_0030D10C;
extern MenuMotion17DDC8 D_0030D118[];
void func_0024E000(s32, s32);

void func_0017DDC8(s32 flags)
{
    s32 i;

    if (flags & 4) {
        D_0030D244 = D_0030D250[D_0030D240][D_0030D248].value;
    } else {
        for (i = 0; i < 8; i++) {
            if (D_0030D250[D_0030D240][i].text && D_0030D250[D_0030D240][i].text[0] == '-')
                break;
            D_0030D244 = D_0030D250[D_0030D240][i].value;
        }
    }
    if (D_0030D244 == -1)
        D_0030D244 = 14;
    for (i = 0; i < 8; i++) {
        D_0030D118[i].y = 235.0f;
        D_0030D118[i].x = -580.0f;
        D_0030D118[i].b = 0.0f;
        D_0030D118[i].c = 0.0f;
        D_0030D118[i].d = 0.0f;
        D_0030D118[i].active = 0;
        D_0030D118[i].enabled = 1;
    }
    func_0024E000(D_0030D108, 1);
    func_0024E000(D_0030D10C, 1);
}
