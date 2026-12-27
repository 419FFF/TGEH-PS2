#include "common.h"

void WaitSema(s32);
void func_0018F2F8(void *, f32 *);
void func_002ABF80(long *);
long func_002D3C38(long, long);
s32 func_002C87F8(void *, const char *, void *);
extern s32 D_002E202C[];

s32 func_00242A58(void *ctx, void **args) {
    char *obj = args[0];
    if (*(s32 *)(obj + 0x60) == 0) {
        f32 v[2];
        v[0] = *(f32 *)args[3];
        v[1] = *(f32 *)args[5];
        func_0018F2F8(obj, v);
    }
    return 1;
}

s32 func_002ABC80(s32 *s) {
    s32 param[8];

    WaitSema(s[0]);
    s[1] = 0;
    return 0;
}

typedef struct {
    long rate;
    long last;
    long total;
    s32 paused;
} Timer2AB;

s32 func_002ABD58(Timer2AB *t) {
    long now;

    if (!t->paused) {
        func_002ABF80(&now);
        t->total += now - t->last;
        t->last = now;
    }
    return func_002D3C38(t->total, t->rate);
}

typedef struct {
    char *p;
    s32 r;
    s32 w;
    s16 flags;
    s16 file;
    char *base;
    s32 size;
    u8 pad18[0x54 - 0x18];
    s32 data;
    u8 pad58[8];
} File2C6;

s32 func_002C6228(char *str, const char *fmt, ...) {
    s32 ret;
    File2C6 f;

    f.flags = 0x208;
    f.base = f.p = str;
    f.size = f.w = 0x7FFFFFFF;
    f.data = D_002E202C[0];
    ret = func_002C87F8(&f, fmt, __builtin_next_arg(fmt));
    *f.p = 0;
    return ret;
}
