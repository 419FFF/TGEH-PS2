#include "common.h"

extern s32 D_002DA274[], D_0030CF78[], D_0030CF7C[], D_0030CF80[], D_0030CF8C[];
void func_0024E000(s32, s32);

void func_00177F88(u32 p) {
    if (D_002DA274[0]) {
        switch (p) {
        case 1:
            func_0024E000(D_0030CF7C[0], 0);
            break;
        case 2:
            func_0024E000(D_0030CF8C[0], 0);
            break;
        case 3:
            func_0024E000(D_0030CF80[D_0030CF78[0]], 0);
            if (++D_0030CF78[0] == 3) {
                D_0030CF78[0] = 0;
            }
            break;
        }
    }
}
