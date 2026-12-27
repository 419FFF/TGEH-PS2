#include "common.h"

typedef struct { float x, y, z; } V3_221;
extern u8 D_0032558C[];
extern V3_221 D_002F4DB0;
extern char D_002F4DC0[];
void *func_001C8008(void *);
void func_0013FEA8(void *, void *);
void func_001D2608(s32);
void func_001619A8(s32);
void func_00221548(void) {
    u8 b = D_0032558C[0];
    V3_221 v = D_002F4DB0;
    func_0013FEA8(func_001C8008(D_002F4DC0), &v);
    func_001D2608(b);
    func_001619A8(0);
}

typedef struct { char pad0[0x10]; char *p; char pad14[0x60]; } E224;
E224 *func_00224CB8(char *a0, char *a1) {
    E224 *e = (E224 *)(a0 + 0x2E0);
    s32 i;
    for (i = 0; i < 0x13; i++) {
        if (a1 == e[i].p) return &e[i];
        if (a1 != 0 && **(s32 **)(*(char **)(a1 + 0x2C) + 0x2C) == *(s32 *)(e[i].p + 0x2C)) return &e[i];
    }
    return 0;
}

extern f32 D_002DC134[];
extern s32 D_002DC138[];
extern s32 D_002DC13C[];
extern s32 D_002DC140[];
extern char D_002F53A0[];
int func_002C6228(char *, const char *, ...);
void *func_001C8738(char *);
void func_002756A8(s32, s32);
void func_00227068(s32 arg0, s32 arg1) {
    char name[0x40];
    D_002DC138[0] = arg1;
    D_002DC13C[0] = arg0;
    D_002DC134[0] = 600.0f;
    func_002C6228(name, D_002F53A0, arg0);
    func_002756A8(*(s32 *)((char *)func_001C8738(name) + 0x2C), 1);
    D_002DC140[0] = 1;
}

extern char D_0032F8E0[];
extern s32 D_0032F980[];
void func_00212D18(void *, s32, s32);
f32 func_001CE968(s32);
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
