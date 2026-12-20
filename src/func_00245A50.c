#include "common.h"

/* identical to func_002459C8 (matched), with its names changed by decompdecomp */
typedef struct { float x, y, z; } V3;
int func_002564D8(float);
void func_001D2F58(int, int);
void *func_001C8008(void *);
void func_0013FEA8(void *, void *);
void func_001E7D20(int, int);
void func_001C1E58(int);
extern V3 D_002F7108;
extern char D_002F7118[];
extern char D_002F7138[];

int func_00245A50(void *a0, void *a1) {
    func_001D2F58(0, func_002564D8(**(float **)((char *)a1 + 4)));
    return 1;
}

int func_00246128(void) {
    V3 v = D_002F7108;
    func_0013FEA8(func_001C8008(D_002F7118), &v);
    func_001E7D20(8, 0);
    return 1;
}

int func_00246188(void) {
    V3 v = D_002F7108;
    func_0013FEA8(func_001C8008(D_002F7118), &v);
    func_001E7D20(8, 1);
    return 1;
}

int func_002462E0(void) {
    func_001C1E58(*(int *)((char *)func_001C8008(D_002F7138) + 0x2C));
    return 1;
}
