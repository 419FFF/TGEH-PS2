#include "common.h"

extern s32 D_0032EC70[];
void func_00210660(s32);

typedef struct Q { char pad[0x110]; } Q;
void func_00210610(void) {
    int i;
    char *p = (char *)D_0032EC70;
    for (i = 0; i < 3; i++) {
        if (*(s32 *)(p + 0x4C4 + i * 0x110) != 1) {
            func_00210660(i);
            break;
        }
    }
}
