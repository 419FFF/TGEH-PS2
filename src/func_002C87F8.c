#include "common.h"

typedef struct { char pad[0x54]; void *data; } F2C87F8;
s32 func_002C88C8(void *, F2C87F8 *, const char *, void *);
s32 func_002C9BC8(void *, F2C87F8 *, const char *, void *);

s32 func_002C87F8(F2C87F8 *fp, const char *fmt, void *args) {
    const char *p;

    for (p = fmt; *p != 0; p++) {
        if (*p == '%' && p[1] != 0) {
            p++;
            while (*p <= '@' && p[1] != 0) {
                p++;
            }
            switch (*p) {
            case 'E':
            case 'G':
            case 'L':
            case 'e':
            case 'f':
            case 'g':
                return func_002C88C8(fp->data, fp, fmt, args);
            }
        }
    }
    return func_002C9BC8(fp->data, fp, fmt, args);
}
