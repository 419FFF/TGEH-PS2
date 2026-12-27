#include "common.h"

typedef struct { s32 a; s32 b; s32 c; s32 d; } L248;
extern L248 D_00338BB0, D_00338BC0;
extern void func_0026CE30(s32), func_0026E310(s32);

void func_00248A00(void) {
    D_00338BB0.a = 0;
    D_00338BB0.b = 0;
    D_00338BC0.a = 0;
    D_00338BC0.b = 0;
}

void func_00248A28(void) {
    while (D_00338BB0.a != 0) {
        s32 p = *(s32 *)(D_00338BB0.a + 8);
        func_0026CE30(p);
        func_0026E310(p);
    }
    while (D_00338BC0.a != 0) {
        s32 p = *(s32 *)(D_00338BC0.a + 8);
        func_0026CE30(p);
        func_0026E310(p);
    }
}

typedef struct { char pad[0x32]; u16 flags; } S24B;
void func_0024B0F8(S24B *s, s32 mask, s32 on) {
    if (on) {
        s->flags |= mask;
    } else {
        s->flags &= ~mask;
    }
}
