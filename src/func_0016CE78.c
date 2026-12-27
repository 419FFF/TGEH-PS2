#include "common.h"

extern s32 D_002D9FCC[];
extern s32 D_0030A480[];

s32 func_0016CE78(void) {
    s32 i;

    for (i = 0; i < D_002D9FCC[0]; i++) {
        if (D_0030A480[i] == 0) {
            D_0030A480[i] = 1;
            return i;
        }
    }
    return 0;
}
