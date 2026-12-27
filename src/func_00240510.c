#include "common.h"

extern void func_001C7F48(char *, char *, char *);
extern void *func_001C8008(char *);
extern s32 func_001C85C8(void *, char *);
extern void *func_00240490(void *, s32);

static inline void *start(void *obj, s32 t) {
    if (t == 0) {
        return 0;
    }
    return func_00240490(obj, t);
}

void *func_00240510(void *a, char *b) {
    char x[128];
    char y[128];

    func_001C7F48(b, x, y);
    if (a == 0) {
        a = func_001C8008(x);
    }
    return start(a, func_001C85C8(a, y));
}
