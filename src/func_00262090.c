#include "common.h"

/* identical to func_0024BB80 (matched), with its names changed by decompdecomp */
extern s8 D_0033AA68[];
void func_00262090(s8 a) { D_0033AA68[0] = a; }

extern int func_0024B0E8(void *, int);
extern void func_0027B150(void *, f32);
extern f32 D_002DC7C4[], D_002DC7C8[];
void func_0024BAD8(u8 *self, f32 f) {
    if (!func_0024B0E8(*(void **)(self + 0x78), 0x80)) {
        f32 m;
        if (func_0024B0E8(*(void **)(self + 0x78), 0x100)) m = D_002DC7C4[0];
        else m = D_002DC7C8[0];
        f *= m;
    }
    func_0027B150(*(void **)(self + 0xB8), f);
}

extern void func_00274058(void *);
extern s32 D_002DC7B0[];
void func_0024C420(u8 *self) {
    void **p;
    int i;
    if (D_002DC7B0[0] == 0) {
        func_00274058(*(void **)(self + 0x2C));
        return;
    }
    if (*(void **)(self + 0xB8)) func_00274058(*(void **)(self + 0xB8));
    p = (void **)(self + 0xBC);
    for (i = 3; i >= 0; i--, p++) {
        if (*p) func_00274058(*p);
    }
}

typedef struct { s32 id; u32 lvl; } Ent;
extern u8 *D_002DC7F4[];
int func_0024C498(u8 *self) {
    if (func_0024B0E8(*(void **)(self + 0x78), 8)) return 1;
    {
        int t8 = *(int *)(self + 0x84);
        u8 *P;
        u32 n, i;
        Ent *e;
        if (!t8) return 1;
        P = D_002DC7F4[0];
        if (!P) return 1;
        n = *(u32 *)(P + 0xE4);
        e = (Ent *)(P + 0xE8);
        for (i = 0; i < n; i++) {
            if (*(u8 *)(*(u8 **)(self + 0x78) + 0x31) < e[i].lvl) return 0;
            if (e[i].id == t8) return 1;
        }
        return 0;
    }
}
