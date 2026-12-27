#include "common.h"

extern char D_0032F8E0[];
extern s32 D_0032F980[];
extern s32 D_0031BF2C[];
void func_00212D18(void *, s32, s32);
f32 func_001CE968(s32);
void func_00145970(s32, s32);
void func_001CDCC8(s32);
void func_0026E310(void *);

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

void func_00118FF0(s32 *p) {
    s32 *q = p + 0x17C / 4;
    f32 *f = (f32 *)q;
    q[0] = 0;
    f[1] = 1.0f;
    q[2] = 0;
    q[3] = 0;
    f[4] = 1.0f;
    q[5] = 0;
    q[6] = 0;
    q[7] = 0;
    f[8] = 1.0f;
    q[9] = 0;
}

void func_00118FB0(char *arg0) {
    char *p = *(char **)(arg0 + 0x110);
    func_00145970(D_0031BF2C[0], *(s32 *)(p + 0x6C));
    func_001CDCC8(*(s32 *)(p + 0x26C));
    func_0026E310(p);
}

void func_001176C0(s32 *p) {
    s32 *q = p + 0x17C / 4;
    f32 *f = (f32 *)q;
    q[0] = 0;
    f[1] = 1.0f;
    f[2] = 1.0f;
    f[3] = 1.0f;
    f[4] = 1.0f;
    q[5] = 0;
    f[6] = 1.0f;
    f[7] = 1.0f;
    q[8] = 0;
    q[9] = 0;
}
