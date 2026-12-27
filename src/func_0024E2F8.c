#include "common.h"

extern s32 D_00338E40[];
extern s32 D_00338E44[];
extern s32 D_00338E48[];
void func_00262468(s32);
void func_002A8C28(s32);
void func_00274058(s32);
extern s32 D_00339A60[];
typedef struct { char pad[0x1C]; s32 a; s32 b; } S25AE;
S25AE *func_00256718(s32, s32);
typedef struct { char pad[0x30]; s32 unk30; } S25D5;
S25D5 *func_002567F0(s32, s32);
s32 func_00261D40(s32, s32);
extern char D_0032F8E0[];
extern s32 D_0032F980[];
void func_00212D18(void *, s32, s32);
f32 func_001CE968(s32);

void func_0024E2F8(void) {
    if (D_00338E44[0] != 0) {
        func_00262468(D_00338E44[0]);
        D_00338E44[0] = 0;
    }
    if (D_00338E48[0] != 0) {
        func_002A8C28(D_00338E48[0]);
        D_00338E48[0] = 0;
    }
    if (D_00338E40[0] != 0) {
        func_00274058(D_00338E40[0]);
        D_00338E40[0] = 0;
    }
}

void func_0025AE00(s32 a, s32 b) {
    S25AE *p = func_00256718(D_00339A60[0], 0x24);
    p->a = a;
    p->b = b;
}

S25D5 *func_0025D550(s32 a, s32 b, s32 c) {
    S25D5 *p = func_002567F0(a, 0x34);
    p->unk30 = func_00261D40(b, c);
    return p;
}

void func_00212A60(s32 arg0, s32 arg1) {
    char *p = D_0032F8E0;
    f32 t;
    u32 n;
    func_00212D18(p, arg0, 1);
    p -= 0xB0;
    t = func_001CE968(*(s32 *)(p + 0xB4) + 0x64);
    n = *(u32 *)(*(char **)(p + 0x140) + 4);
    if ((f32)n <= t) {
        D_0032F980[0] = arg1;
    }
}
