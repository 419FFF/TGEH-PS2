#include "common.h"

void func_0017BC00(void *arg0, s32 arg1, s32 arg2) {
    s32 func_001E1720(s32);
    void func_002C6228(void *, const char *, ...);
    extern char D_002EB230[];
    extern char D_002EB238[];
    if (arg2 >= 0) {
        func_002C6228(arg0, D_002EB230, arg2, func_001E1720(arg1));
    } else {
        func_002C6228(arg0, D_002EB238, func_001E1720(arg1));
    }
}
