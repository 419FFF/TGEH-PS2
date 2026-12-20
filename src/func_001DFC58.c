#include "common.h"

/* identical to func_001DF3C8 (matched), with its names changed by decompdecomp */
s32 func_0024F7E0(s32, s32);
extern s32 D_0031BED4[];
s32 func_0027C4A0(s32, s32);

void func_001DFC58(s32 *arg0, s32 *arg1) {
    *arg0 = func_0024F7E0(D_0031BED4[0], *arg1);
}

typedef struct { char pad[0x34]; } E34;
typedef struct { s32 a,b,c; s32 cnt; E34 *arr; } T2B0;
E34 *func_001DF2B0(T2B0 *p) {
    p->cnt++;
    return &p->arr[p->cnt - 1];
}

typedef struct { s32 name; s16 pad; s16 state; s32 r[4]; } E24;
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
    while (*s == 0x20 || *s == 9) s++;
    return s;
}
