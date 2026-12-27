#include "common.h"

typedef struct { s32 a; s32 b; } L248;
extern L248 D_00338BB0, D_00338BC0;
extern void func_0026CE30(s32), func_0026E310(s32);
extern s32 D_002DC864[];
extern s32 func_001E9000(void);
extern void func_0024DC68(s32, f32);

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

void func_0024AFC0(f32 volume) {
    if (D_002DC864[0] != 0) {
        if (func_001E9000() != 0) {
            volume = 0.0f;
        }
        func_0024DC68(D_002DC864[0], volume);
    }
}

typedef struct { char pad[0x32]; u16 flags; } S24B;
void func_0024B0F8(S24B *s, u16 mask, s32 on) {
    if (on) {
        s->flags |= mask;
    } else {
        s->flags &= ~mask;
    }
}
