#include "common.h"

char *strcpy(char *, char *);
extern f32 D_0031BDAC[];
extern char D_0031BDB0[];
extern f32 D_0031BEB0[];

s32 func_00241810(s32 arg0, char ***arg1) {
    s32 result = 1;
    strcpy(D_0031BDB0, *arg1[1]);
    D_0031BEB0[0] = D_0031BDAC[0] + 1.0f;
    return result;
}
