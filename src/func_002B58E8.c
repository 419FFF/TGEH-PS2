#include "common.h"

extern char D_002FBA88[];
typedef struct { int a; int b; } Msg;
extern void func_002B49D0(void *, Msg *);
extern void func_002B5168(int);
extern int func_002B8EF8(void *, int);
void func_002B51B0(char *ctx, int arg) {
    void *p = *(void **)(ctx + 0x858);
    if (p && ctx && *(int *)(ctx + 0xC)) {
        Msg m;
        m.a = 0;
        m.b = arg;
        func_002B49D0(p, &m);
    } else {
        func_002B5168(arg);
    }
}
int func_002B5208(int *p, int a, int b) {
    p[3] = a >> 4;
    p[4] = b >> 4;
    p[1] = a;
    p[2] = b;
    return 1;
}
void func_002B5978(char *ctx) {
    func_002B51B0(ctx, (int)D_002FBA88);
}
void func_002B58E8(char *ctx) {
    func_002B8EF8(ctx, 3);
    if (func_002B8EF8(ctx, 1)) {
        func_002B8EF8(ctx, 8);
        func_002B8EF8(ctx, 8);
        *(int *)(ctx + 0x144) = func_002B8EF8(ctx, 8);
    }
    *(int *)(ctx + 0x148) = func_002B8EF8(ctx, 0xE);
    func_002B8EF8(ctx, 1);
    *(int *)(ctx + 0x14C) = func_002B8EF8(ctx, 0xE);
}
