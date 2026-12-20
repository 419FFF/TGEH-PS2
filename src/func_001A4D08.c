#include "common.h"

/* identical to func_00195378 (matched), with its names changed by decompdecomp */
void func_00260138(void *, void *);
void *func_0026DD50(s32, s32, s32);
void func_00262468(void *);
void func_0026E310(void *);
void func_002A7D98(s32);
void func_00277010(s32, void *);
void func_00283900(s32, void *);
void func_0028C990(void *);
void func_002839D8(void *);
void func_002AAA48(void *);
void func_002A81A8(s32, s32, s32);
extern s32 D_0030E6D8[];
extern s32 D_0030E6DC[];
extern s32 D_0030E6E0[];
extern s32 D_0030E6F0[];
extern s32 D_00327A88[];
typedef struct { char pad[0x658]; s8 *o658; s32 o65c; s32 o660; } T370;
extern T370 *D_002DA370[];

void func_001A4D08(void *a0, char *a1) {
    *(s32 *)(a1 + 0x11C) = 4;
    *(s32 *)(a1 + 0x120) = 5;
    func_00260138(a0, a1);
}

void func_00194308(char *a0, char *a1) {
    s32 *p;
    func_00260138(a0, a1);
    p = (s32 *)func_0026DD50(0x10, 1, 0);
    *(s32 **)(a0 + 0x17C) = p;
    p[3] = 0;
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    *(s32 *)(a1 + 0x154) &= ~2;
}

void func_00196520(void) {
    if (D_002DA370[0] != 0) {
        func_002A7D98(D_002DA370[0]->o660);
        (*(u16 *)(D_002DA370[0]->o658 + 0x2A))--;
        func_00262468(D_002DA370[0]->o658);
        func_0026E310(D_002DA370[0]);
        D_002DA370[0] = 0;
    }
}

void func_00193D18(void) {
    char sp[0x80];
    if (D_0030E6DC[0] != 0) {
        func_00277010(D_00327A88[0], sp + 0x40);
        func_00283900(D_00327A88[0], sp + 0x40);
        func_0028C990(sp);
        func_002839D8(sp);
        func_002AAA48(D_0030E6F0);
        func_002A81A8(D_0030E6E0[0], D_0030E6D8[0], 0);
    }
}
