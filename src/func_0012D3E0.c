#include "common.h"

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

extern f32 D_0031BDAC[];
void func_0012D3E0(void *a0, char *arg1) {
    f32 v = D_0031BDAC[0];
    *(s32 *)(arg1 + 0x340) = -1;
    *(f32 *)(arg1 + 0x34C) = v;
}

typedef struct { f32 x, y, z, w; } Vec2BF;
typedef struct { Vec2BF a, b, c; } Obj2BF;
void func_0028D390(void *, void *, s32);
void func_0028CBA0(void *, void *, s32);
void func_0028C0A0(void *);
void func_0028C4B8(void *, void *, void *);
void func_0012BFB0(Obj2BF *obj, s32 a, s32 b) {
    f32 mtx[4][4];
    Vec2BF *up = &obj->b;

    func_0028D390(mtx, obj, a);
    func_0028CBA0(obj, mtx, b);
    obj->b.x = 0.0f;
    up->y = 1.0f;
    up->z = 0.0f;
    obj->c.y = 0.0f;
    func_0028C0A0(&obj->c);
    func_0028C4B8(obj, up, &obj->c);
    func_0028C0A0(obj);
}

void func_00129430(void *, void *);
extern char D_003006A8[];
void func_00123BF8(void *, f32 *, void *, s32, f32);
void func_00122498(void *);
void func_0012B548(char *a, char *b) {
    f32 v[4];
    f32 *src;

    func_00129430(a, b);
    src = (f32 *)(a + 0xF4);
    v[0] = src[0];
    v[1] = src[1];
    v[2] = src[2];
    func_00123BF8(b, v, D_003006A8, 0, 0.5f);
    *(s32 *)(b + 0x3A8) = 0;
    if (*(s32 *)(b + 0x1B0)) {
        *(s32 *)(b + 0x1B0) = 0;
        *(s32 *)(b + 0x37C) = 1;
    } else {
        *(s32 *)(b + 0x37C) = 0;
    }
    if (*(s32 *)(b + 0x1B4)) {
        *(s32 *)(b + 0x1B4) = 0;
        *(s32 *)(b + 0x380) = 1;
    } else {
        *(s32 *)(b + 0x380) = 0;
    }
    func_00122498(a);
    *(s32 *)(b + 0x1F0) = -1;
    *(s32 *)(b + 0x1C0) = 1;
}
