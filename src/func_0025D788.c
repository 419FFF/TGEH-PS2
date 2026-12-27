#include "common.h"

typedef struct { int x0; int x4; void *x8; void *xc; void *x10; int x14; } Desc25D;
extern int D_002DCBFC[];
extern int D_00339A6C[];
extern int D_00339A70[];
extern char D_002F9610[], D_002F9618[], D_002F9628[], D_002F9630[], D_002F9638[];
extern void func_0025D2F8(void), func_0025D338(void), func_0025D368(void), func_0025D3A8(void), func_0025D478(void), func_0025D4B8(void), func_0025D5F8(void), func_0025D700(void), func_0025D728(void);
extern int func_00256640(Desc25D *);
extern void func_00261950(char *, void (*)(void), void (*)(void));
extern int func_002686C0(int, char *, void *, int);
extern void func_00268900(int, char *, void (*)(void));

void func_0025D788(void) {
    if (D_002DCBFC[0] == 0) {
        Desc25D desc;
        desc.x4 = 0;
        desc.x8 = func_0025D5F8;
        desc.xc = func_0025D728;
        desc.x10 = (char *)func_0025D700 + 8;
        desc.x14 = 0;
        D_00339A70[0] = func_00256640(&desc);
        func_00261950(D_002F9610, func_0025D478, func_0025D4B8);
        D_00339A6C[0] = func_002686C0(0, D_002F9618, (char *)func_0025D2F8 + 8, 0);
        func_00268900(D_00339A6C[0], D_002F9628, func_0025D338);
        func_00268900(D_00339A6C[0], D_002F9630, func_0025D368);
        func_00268900(D_00339A6C[0], D_002F9638, func_0025D3A8);
    }
    D_002DCBFC[0]++;
}
