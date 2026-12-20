#include "common.h"

/* identical to func_0018F030 (matched), with its names changed by decompdecomp */
extern char D_0030E788[];
typedef struct { s32 a; s32 b; s32 c; s32 d; } S_DA70;
extern S_DA70 D_0030DA70x[];
void func_00257368(s32);
void func_00274058(s32);
void *func_002C5700(void *, s32, s32);
void *func_0026DD50(s32, s32, s32);
void func_0025E7B0(void *, f32);
void func_0018F1D8(void *, f32 *, f32 *, f32);

void func_0019AA88(void) {
    u32 i;
    S_DA70 *p = (S_DA70 *)D_0030E788;
    for (i = 0; i < 5; i++) {
        func_00257368(p->b);
        func_00274058(p->a);
        p++;
    }
}

typedef struct { char pad[0xC]; f32 f0C; f32 f10; char p2[0xC]; f32 f20; f32 f24; f32 f28; f32 f2C; f32 f30; char p3[4]; s8 f38; } S1D8;

void func_0018F1D8(void *arg0, f32 *arg1, f32 *arg2, f32 x) {
    S1D8 *o = (S1D8 *)arg0;
    func_002C5700(arg0, 0, 0x3C);
    o->f28 = arg2[0];
    o->f2C = arg2[1];
    o->f20 = arg1[0];
    o->f24 = arg1[1];
    o->f30 = x;
    o->f10 = 1000000.0f;
    o->f38 = 0;
    o->f0C = 1000000.0f;
}

void func_0018F268(char *o) {
    f32 a[2];
    f32 b[2];
    if (*(s32 *)(o + 0x60) == 0) {
        if (*(u16 *)(o + 0x10) & 0x200) {
            void *n = func_0026DD50(0x3C, 1, 1);
            a[0] = *(f32 *)(o + 0x38);
            b[0] = *(f32 *)(o + 0x40);
            b[1] = *(f32 *)(o + 0x48);
            *(void **)(o + 0x60) = n;
            a[1] = a[0];
            func_0018F1D8(n, b, a, 50.0f);
            *(u16 *)(o + 0x10) |= 0x2000;
        }
    }
}

void func_0018EBD8(char *o) {
    f32 *p = *(f32 **)(o + 0x17C);
    if (p[1] == 0.0f) {
        func_0025E7B0(o + 0x54, 0.0f);
    } else {
        func_0025E7B0(o + 0x54, 100000.0f);
        p[1] = 0.0f;
    }
}
