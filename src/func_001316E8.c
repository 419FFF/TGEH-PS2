#include "common.h"

/* identical to func_00131028 (matched), with its names changed by decompdecomp */
extern int *func_001C8248(int, char *, int);
extern void func_001CDCC8(int);
extern void func_001CE8E0(int, int, int, int, float, float);
extern void func_0012F4E0(int, int);
extern int func_002C6228(char *, const char *, ...);
extern int func_001C8008(char *);
extern void func_001C8F70(int);
extern int func_001CE9C8(int);
extern char D_002E68F8[];
extern char D_002E6598[];
extern char D_002E7038[];
extern char D_002E68D8[];

typedef struct { float x, y, z; } V3_;

void func_001316E8(int arg0, int arg1)
{
    int *v;
    func_001CDCC8(*(int *)(arg1 + 0x340));
    v = func_001C8248(arg0, D_002E68F8, 0);
    func_001CE8E0(arg0 + 0x64, 1, v[0], v[1], *(float *)&v[2], 0.0f);
}

void func_00130798(int arg0, int arg1)
{
    char buf[64];
    V3_ *a = (V3_ *)(arg1 + 0x98);
    V3_ *b;
    func_0012F4E0(arg0, arg1);
    a->x = a->y = a->z = 0.0f;
    func_002C6228(buf, D_002E6598, *(int *)(arg0 + 0xC));
    func_001C8F70(func_001C8008(buf));
    *(int *)(arg1 + 0x3B8) = 1;
    b = (V3_ *)(arg1 + 0x3BC);
    b->x = b->y = b->z = 0.0f;
}

void func_0012F4E0(int arg0, int arg1)
{
    int *p = (int *)(arg1 + 0x340);
    p[2] = p[3] = 0;
    *(int **)(arg1 + 0x380) = func_001C8248(arg0, D_002E7038, 0);
    *(int **)(arg1 + 0x384) = func_001C8248(arg0, D_002E68D8, 0);
    *(int *)(arg1 + 0x38C) = 0;
    *(int *)(arg1 + 0x390) = 0;
    *(int *)(arg1 + 0x388) = 0;
}

void func_001347F8(int arg0, int *arg1)
{
    if (func_001CE9C8(arg0 + 0x64) == 0) {
        arg1[0] = 2;
        *(float *)&arg1[0x26] = 0.0f;
        *(float *)&arg1[0x27] = 0.0f;
        *(float *)&arg1[0x28] = 0.0f;
    }
}
