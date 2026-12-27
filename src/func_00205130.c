#include "common.h"

typedef struct {
    char p0[8];
    s32 sub;
    char pC[0x1C40 - 0xC];
    s32 mode;
    char p1[0x1C60 - 0x1C44];
    s32 handle[7];
    char p2[0x1C98 - 0x1C7C];
    s32 force[7];
    char p3[0x1CD0 - 0x1CB4];
    f32 alpha;
} Menu205130;
extern Menu205130 D_0032AD40;
void func_001A4328(s32, s32, f32);
void func_002756A8(s32, s32);

void func_00205130(void) {
    s32 i;
    s32 on;
    f32 val;

    if (D_0032AD40.mode == 3 && D_0032AD40.sub != 2) {
        D_0032AD40.alpha += 0.05f;
        if (D_0032AD40.alpha > 1.0f) {
            D_0032AD40.alpha = 1.0f;
        }
    } else {
        D_0032AD40.alpha -= 0.25f;
        if (D_0032AD40.alpha < 0.0f) {
            D_0032AD40.alpha = 0.0f;
        }
    }
    for (i = 0; i < 7; i++) {
        on = 1;
        if (!(D_0032AD40.alpha > 0.0f)) {
            on = 0;
        }
        val = D_0032AD40.alpha;
        if (D_0032AD40.force[i] != 0) {
            val = 1.0f;
            on = 1;
        }
        func_001A4328(D_0032AD40.handle[i], 1, val);
        func_002756A8(D_0032AD40.handle[i], on);
    }
}
