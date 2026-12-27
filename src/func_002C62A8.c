#include "common.h"

typedef struct {
    char *p;
    s32 r;
    s32 w;
    s16 flags;
    s16 file;
    char *base;
    s32 size;
    char pad18[0x3C];
    void *data;
    char pad58[8];
} File2C62A8;
extern void *D_002E202C;
s32 func_002C87F8(File2C62A8 *, const char *, void *);

s32 func_002C62A8(char *str, const char *fmt, void *ap) {
    s32 ret;
    File2C62A8 f;

    f.flags = 0x208;
    f.base = f.p = str;
    f.size = f.w = 0x7FFFFFFF;
    f.data = D_002E202C;
    ret = func_002C87F8(&f, fmt, ap);
    *f.p = 0;
    return ret;
}
