#include "common.h"

s32 func_0027C4A0(s32, s32);
typedef struct { s32 name; s16 state; s16 pad; s32 r[4]; } E24;
typedef struct { s32 a; u16 n; u16 b; E24 *list; } L218;
void func_001DF218(L218 *p, s32 *arg1) {
    u32 i;
    for (i = 0; i < p->n; i++) {
        if (func_0027C4A0(p->list[i].name, *arg1) == 0) {
            p->list[i].state = 3;
            break;
        }
    }
}

char *func_001DF6A8(char *s) {
    char c = *s;
    while (c == 0x20 || c == 9) { s++; c = *s; }
    return s;
}
