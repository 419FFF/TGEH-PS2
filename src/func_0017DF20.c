#include "common.h"

typedef struct {
    char *text;
    s32 unk4;
    void (*callback)(s32);
} MenuEntry_17DF;

typedef struct {
    f32 x, y, unk8, a, b, c, d;
    s32 active, enabled;
} MenuMotion_17DF;

extern s32 D_0030D240;
extern s32 D_0030D248;
extern f32 D_002DA270;
extern MenuEntry_17DF *D_0030D250[];
extern MenuMotion_17DF D_0030D118[];

static inline f32 ease(f32 t) {
    f32 u = 1.0f - t;
    return 1.0f - u * u;
}

void func_0017DF20(void) {
    s32 i;

    D_0030D248 = 0;
    for (i = 0; i < 8 && !(D_0030D250[D_0030D240][i].text && D_0030D250[D_0030D240][i].text[0] == '-'); i++) {
        D_0030D118[i].y = 980.0f;
        D_0030D118[i].x = 235.0f;
        D_0030D118[i].a = i * 30.0f + 140.0f;
        D_0030D118[i].b = 1.0f / D_002DA270 * 4.0f * 0.4f;
        D_0030D118[i].c = ease(D_0030D118[i].b) * 0.4f;
        D_0030D118[i].d = 0.0f;
        D_0030D118[i].active = 0;
        D_0030D118[i].enabled = 0;
        if (D_0030D250[D_0030D240][i].callback)
            D_0030D250[D_0030D240][i].callback(-1);
    }
}
