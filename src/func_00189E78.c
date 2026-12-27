#include "common.h"

typedef struct { s32 a, b, c; f32 speed; f32 life; s32 d, e; } Part189;
extern s32 D_0030D518;
extern Part189 D_0030D520[];

void func_00189E78(void) {
    s32 i;
    Part189 *p = D_0030D520;

    if (D_0030D518 == 0) {
        return;
    }
    for (i = 0; i < D_0030D518; i++, p++) {
        p->life -= p->speed;
        if (p->life < 0.0f) {
            D_0030D518--;
            D_0030D520[i] = D_0030D520[D_0030D518];
            i--;
            p = &D_0030D520[i];
        }
    }
}
