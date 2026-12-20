#include "common.h"

/* identical to func_001CD4A8 (matched), with its names changed by decompdecomp */
extern f32 D_00325610[];
extern s32 D_0031BF20[];
extern char D_002ED5C8[];
extern char D_002ED5D8[];
s32 func_001CD9A0(void *, char *, s32);
void func_00256848(s32);
void func_0026CE30(void *);
void func_0026E310(void *);

f32 func_001CD4C8(void) {
    return D_00325610[0];
}

void func_001CDC80(void *arg0, char *arg1) {
    s32 v = 3;
    if (!(*(u16 *)((char *)arg0 + 0x10) & 8)) {
        v = (D_0031BF20[0] == 0) ? 1 : 2;
    }
    func_001CD9A0((char *)arg0 + 0x64, arg1, v);
}

typedef struct S18 { char pad[0x20]; void *u20; } S18;
typedef struct S_a {
    char pad0[0xC];
    u16 cnt;
    char pad1[2];
    s32 *tab;
    S18 *p18;
} S_a;

void func_001CDCC8(S_a *a) {
    u32 i;
    if (a->p18->u20 == a) a->p18->u20 = 0;
    for (i = 0; i < a->cnt; i++) {
        s32 x = a->tab[i * 2];
        if (x != 0) func_00256848(x);
    }
    func_0026CE30(a);
    func_0026E310(a);
}

void func_001CDD58(void *arg0, s32 arg1) {
    char *s;
    if (*(s32 *)((char *)arg0 + 0x30) != 0) s = D_002ED5C8; else s = D_002ED5D8;
    *(s32 *)((char *)arg0 + 0x18) = func_001CD9A0(arg0, s, arg1);
    *(s32 *)((char *)arg0 + 0x1C) = func_001CD9A0(arg0, s, arg1);
}
