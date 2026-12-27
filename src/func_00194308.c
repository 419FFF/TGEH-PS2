#include "common.h"

typedef struct { s32 a, b, c, d; } S16b;
void func_00260138(void *);
void *func_0026DD50(s32, s32, s32);
void func_00194308(u8 *arg0, u8 *arg1) {
    S16b *p;
    func_00260138(arg0);
    p = func_0026DD50(0x10, 1, 0);
    *(S16b **)(arg0 + 0x17C) = p;
    p->a = 0;
    p->b = 0;
    p->c = 0;
    p->d = 0;
    *(u32 *)(arg1 + 0x154) &= 0xFFFFFFFD;
}
