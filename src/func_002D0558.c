#include "common.h"

/* identical to func_001A5090 (matched), with its names changed by decompdecomp */
void func_002CFF98();
void func_00274058(s32);
void func_00262468(s32);
void func_00260138();
void func_001A4150(void);
extern s32 D_002DA3C0[];
extern s32 D_002E2868[];
extern s32 D_00310B88[];
extern s32 D_00310B8C[];
extern s32 D_00310B90[];
extern s32 D_003413B8[];

void func_002D0558(void) {
    func_002CFF98();
    D_002E2868[0] = 0;
}

void func_001A4EB8(void) {
    func_00274058(D_002DA3C0[0]);
    D_002DA3C0[0] = 0;
    func_00262468(D_00310B88[0]);
    func_00262468(D_00310B8C[0]);
    func_00262468(D_00310B90[0]);
    func_002CFF98(0, 1);
    D_002E2868[0] = 0;
}

void func_001A5B68(void *a0, char *a1) {
    *(s32 *)(a1 + 0x120) = 1;
    *(s32 *)(a1 + 0x13C) = 6;
    *(s32 *)(a1 + 0x11C) = 1;
    func_00260138();
}

typedef struct L { char *n; s32 x; s32 y; struct L *next; } L;
void func_001A4198(char *a0, s32 a1) {
    L *l;
    if (*(u8 *)(a0 + 0x22) == D_003413B8[0] && *(s32 *)(a0 + 0x118) != 0)
        func_001A4150();
    l = *(L **)(a0 + 0x28);
    if (l != 0 && a1 != 0) {
        do {
            func_001A4198(l->n, a1);
            l = l->next;
        } while (l != 0 && a1 != 0);
    }
}
