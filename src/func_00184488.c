#include "common.h"

#define F(p,t,o) (*(t *)((s8 *)(p) + (o)))
extern void func_00260138(void *);
extern void *func_0026DD50(int, int, int);

void func_00184488(void *a0, void *a1) {
    s32 *p = func_0026DD50(0x1C, 1, 0);
    F(a0, void *, 0x17C) = p;
    p[0] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    F(a1, s32, 0x11C) = 4;
    F(a1, s32, 0x120) = 5;
    func_00260138(a0);
}
