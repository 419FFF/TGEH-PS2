#include "common.h"

/* identical to func_0023FF88 (matched), with its names changed by decompdecomp */
s32 func_002C5BD4(s32, s32);
s32 func_0026E1B0(s32, s32, s32, s32);
s32 func_002C7DC8(s32, s32);
s32 func_0027C4A0(s32, s32);
extern s32 D_002DC798;
extern s32 D_002DC79C;
extern u32 D_00338978;
extern s32 D_00338980[];

void func_00252830(s32 a, s32 *b) {
    func_002C5BD4(a, *b);
}

typedef struct { char pad[0x48]; } E48;
E48 *func_0023FF10(void) {
    E48 *p = (E48 *)func_0026E1B0(D_002DC798, (D_002DC79C + 1) * 0x48, 1, 1);
    D_002DC798 = (s32)p;
    D_002DC79C++;
    return &p[D_002DC79C - 1];
}

typedef struct { s32 obj; s32 r[5]; } E18;
typedef struct { char pad[0x27C]; u32 n; E18 *list; } L;
E18 *func_0023FD58(L *p, s32 b) {
    u32 i;
    for (i = 0; i < p->n; i++) {
        if (func_002C7DC8(*(s32 *)(p->list[i].obj + 0x38), b) == 0)
            return &p->list[i];
    }
    return 0;
}

s32 func_0023FCD0(s32 a) {
    u32 i;
    for (i = 0; i < D_00338978; i++) {
        if (func_0027C4A0(*(s32 *)(D_00338980[i] + 0x38), a) == 0)
            return D_00338980[i];
    }
    return 0;
}
