#include "common.h"

extern char D_0032F830[];
f32 func_001CE968(s32);

s32 func_002119F8(void) {
    char *p = D_0032F830;

    if (*(s32 *)(p + 0xA0) == 7 && func_001CE968(*(s32 *)(p + 4) + 0x64) < (*(u32 **)(p + 0x90))[1]) {
        return 1;
    }
    return 0;
}
