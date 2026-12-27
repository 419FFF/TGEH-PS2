#include "common.h"

void func_0018F2F8(void *, f32 *);
s32 func_002C87F8(void *, const char *, void *);
long func_002CBB00(const char *, char **, s32);
s32 func_002CBB38(s32);
extern s32 D_002E202C[];

s32 func_00242A58(void *ctx, f32 **args) {
    char *obj = (char *)args[0];
    if (*(s32 *)(obj + 0x60) != 0) {
        return 1;
    } else {
        f32 v[2];
        f32 x = *args[3];
        f32 y = *args[5];
        v[0] = x;
        v[1] = y;
        func_0018F2F8(obj, v);
    }
    return 1;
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

s32 func_002C6328(const char *s) {
    return func_002CBB00(s, 0, 10);
}

s32 func_002C7DC8(char *a, char *b) {
    while (*a && func_002CBB38(*a) == func_002CBB38(*b)) {
        a++;
        b++;
    }
    return func_002CBB38(*(u8 *)a) - func_002CBB38(*(u8 *)b);
}
