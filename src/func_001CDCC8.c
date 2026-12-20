#include "common.h"

extern char D_002ED5C8[];
extern char D_002ED5D8[];
s32 func_001CD9A0(void *, char *, s32);
void func_00256848(s32);
void func_0026CE30(void *);
void func_0026E310(void *);

typedef struct S18 { char pad[0x20]; void *u20; } S18;
typedef struct S_a {
    char pad0[0xC];
    u16 cnt;
    char pad1[2];
    s32 *tab;
    s32 unk14;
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

typedef struct S_b {
    char pad[0x18];
    s32 a;
    s32 b;
    char pad2[0x10];
    s32 flag;
} S_b;

void func_001CDD58(S_b *o, s32 arg1) {
    char *s;
    if (o->flag) {
        s = D_002ED5C8;
    } else {
        s = D_002ED5D8;
    }
    o->a = func_001CD9A0(o, s, arg1);
    o->b = func_001CD9A0(o, s, arg1);
}
