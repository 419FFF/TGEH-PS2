#include "common.h"

s32 func_002C87F8(void *, const char *, void *);
extern s32 D_002E202C[];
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
    ret = func_002C87F8(&f, fmt, (char *)__builtin_next_arg(fmt)
        - (__builtin_args_info(2) < 8 ? (8 - __builtin_args_info(2)) * 8 : 0));
    *f.p = 0;
    return ret;
}
