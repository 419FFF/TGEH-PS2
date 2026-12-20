#include "common.h"

/* identical to func_00154A38 (matched), with its names changed by decompdecomp */
extern s32 D_0031BF2C[];
extern void func_00145970(s32, s32);
extern void func_0026E310(void *);
extern void *func_0026DD50(s32, s32, s32);
extern s32 func_00145890(s32, s32, void *, void *);
extern void func_0014DA68(void *, void *);
extern void func_00153EC8(void *, void *);

void func_00155F90(void *arg0) {
    char *p = *(char **)((char *)arg0 + 0x110);
    func_00145970(D_0031BF2C[0], *(s32 *)(p + 0x68));
    func_0026E310(*(void **)((char *)arg0 + 0x110));
}

void func_00154A78(void *a0, char *a1) {
    s8 i;
    char *q;
    *(s32 *)(a1 + 0xA0) = 0x5E;
    *(f32 *)(a1 + 0x184) = 10.0f;
    *(f32 *)(a1 + 0x188) = 7.5f;
    *(s8 *)(a1 + 0x134) = -1;
    q = *(char **)(a1 + 0x68);
    for (i = 0; i != *(s32 *)(*(char **)(q + 8) + 0xD4); i++) {
        if (a0 == *(void **)(*(char **)(*(char **)(q + 8) + 0xD8) + i * 8)) {
            *(s8 *)(a1 + 0x134) = i;
        }
    }
}

void func_00154810(char *arg0) {
    char *p = arg0 + 0x130;
    char *e = func_0026DD50(0x264, 1, 1);
    s32 v;
    *(char **)(arg0 + 0x110) = e;
    *(s32 *)e = 8;
    func_0014DA68(arg0, e);
    *(void **)(e + 0x64) = *(void **)(p + 4);
    v = (s32)(*(f32 *)(e + 0x6C) / *(f32 *)(*(char **)(p + 4) + 0x74)) * 2;
    *(s32 *)(e + 0x80) = v;
    *(s32 *)(e + 0x68) = func_00145890(D_0031BF2C[0], v, *(void **)(p + 4), arg0);
    func_00153EC8(arg0, e);
}

void func_00154708(char *arg0) {
    char *p = arg0 + 0x130;
    char *e = func_0026DD50(0x264, 1, 1);
    char *t;
    s32 v;
    *(char **)(arg0 + 0x110) = e;
    *(s32 *)e = 7;
    func_0014DA68(arg0, e);
    t = *(char **)(p + 4);
    *(char **)(e + 0x64) = t;
    v = (s32)(*(f32 *)(e + 0x6C) / *(f32 *)(t + 0x74)) * 2;
    *(s32 *)(e + 0x80) = v;
    *(s32 *)(e + 0x68) = func_00145890(D_0031BF2C[0], v, t, arg0);
    func_00153EC8(arg0, e);
}
