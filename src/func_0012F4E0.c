#include "common.h"

extern int *func_001C8248(int, char *, int);
extern void func_0012F4E0(int, int);
extern int func_002C6228(char *, const char *, ...);
extern int func_001C8008(char *);
extern void func_001C8F70(int);
extern int func_001CE9C8(int);
extern char D_002E6598[];
extern char D_002E7038[];
extern char D_002E68D8[];

typedef struct { float x, y, z; } V3_;
typedef struct { char p0[0x98]; V3_ vel; char p1[0x3B8 - 0xA4]; int f3B8; V3_ v3BC; } S798_;
typedef struct { int state; char p0[0x94]; float x, y, z; } S47_;

void func_00130798(int arg0, S798_ *arg1)
{
    char buf[64];
    V3_ *b;
    func_0012F4E0(arg0, (int)arg1);
    arg1->vel.x = arg1->vel.y = arg1->vel.z = 0.0f;
    func_002C6228(buf, D_002E6598, *(int *)(arg0 + 0xC));
    func_001C8F70(func_001C8008(buf));
    arg1->f3B8 = 1;
    b = &arg1->v3BC;
    b->x = b->y = b->z = 0.0f;
}

void func_0012F4E0(int arg0, int arg1)
{
    int *p = (int *)(arg1 + 0x340);
    p[3] = p[2] = 0;
    *(int **)(arg1 + 0x380) = func_001C8248(arg0, D_002E7038, 0);
    *(int **)(arg1 + 0x384) = func_001C8248(arg0, D_002E68D8, 0);
    *(int *)(arg1 + 0x390) = 0;
    *(int *)(arg1 + 0x388) = 0;
    *(int *)(arg1 + 0x38C) = 0;
}

void func_001347F8(int arg0, S47_ *arg1)
{
    if (func_001CE9C8(arg0 + 0x64) == 0) {
        arg1->state = 2;
        arg1->x = 0.0f;
        arg1->y = 0.0f;
        arg1->z = 0.0f;
    }
}
