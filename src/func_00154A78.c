#include "common.h"

void func_00154A78(void *a0, char *a1) {
    s32 i;
    char *q;
    *(s32 *)(a1 + 0xA0) = 0x5E;
    *(f32 *)(a1 + 0x184) = 10.0f;
    *(f32 *)(a1 + 0x188) = 7.5f;
    *(s8 *)(a1 + 0x134) = -1;
    q = *(char **)(a1 + 0x68);
    i = 0;
    if (*(s32 *)(*(char **)(q + 8) + 0xD4) != 0) {
        do {
            if (a0 == *(void **)(*(char **)(*(char **)(q + 8) + 0xD8) + i * 8)) {
                *(s8 *)(a1 + 0x134) = i;
            }
            i++;
        } while (i != *(s32 *)(*(char **)(q + 8) + 0xD4));
    }
}
