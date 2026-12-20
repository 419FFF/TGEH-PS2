#include "common.h"

/* identical to func_001BBE10 (matched), with its names changed by decompdecomp */
extern char *D_003255EC[];
extern int D_0031A690[];
extern char D_0031A6A0[];
extern int D_0031B3A4[];
extern int D_0031B3AC[];
extern char D_002ECBE8[];
extern char D_002ECBF0[];
extern int D_0031A680[];
extern int D_0031B3B8[], D_0031B3BC[], D_0031B3C0[];
extern float D_0031B3C4[];
extern void func_00262468(char *);
extern void func_00250D30(void);
extern void func_00250D38(void);
extern char *func_00261D40(char *, int);
extern int func_00262A00(char *, int);
extern void func_00288C08(char *);

void func_001CA4F8(void) {
    char *p = D_003255EC[0];
    *(unsigned short *)(p + 0x2A) -= 1;
    func_00262468(p);
}

void func_001BBD60(void) {
    unsigned int i;
    D_0031A690[0] = 0;
    D_0031B3A4[0] = -1;
    for (i = 0; i < 100; i++)
        D_0031A6A0[i] = 0;
    func_00250D30();
    func_00288C08(D_002ECBE8);
    D_003255EC[0] = func_00261D40(D_002ECBF0, 0);
    func_00288C08(D_002ECBE8);
    D_0031B3AC[0] = func_00262A00(D_003255EC[0], 0);
    func_00250D38();
}

void func_001BBD28(void) {
    D_0031A680[0] = 0;
    D_0031A680[2] = 0;
    D_0031A680[1] = 0;
}

void func_001BD030(void) {
    D_0031B3B8[0] = 0;
    D_0031B3C4[0] = -1.0f;
    D_0031B3BC[0] = 0;
    D_0031B3C0[0] = 0;
}
