#include "common.h"

extern void func_0012F4E0(int, int);
extern int func_002C6228(char *, const char *, ...);
extern int func_001C8008(char *);
extern void func_001C8F70(int);
extern char D_002E6598[];

typedef struct { float x, y, z; } V3_;
typedef struct { char p0[0x98]; V3_ vel; char p1[0x3B8 - 0xA4]; int f3B8; V3_ v3BC; } S798_;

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
    b->x = 0.0f;
    b->y = 0.0f;
    b->z = 0.0f;
}
