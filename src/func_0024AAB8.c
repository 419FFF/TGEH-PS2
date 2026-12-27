#include "common.h"

extern s32 D_0031BEC0[], D_002DC854[], D_002DC858[], D_002DC85C[];
extern char D_002F8880[], D_002F8890[], D_002F88A0[], D_002F88B0[], D_002F88C0[], D_002F88D0[], D_002F88E0[];
extern s32 func_0024DC88(s32, const char *);
extern void func_0024D438(s32);

void func_0024AAB8(void)
{
    D_002DC858[0] = 0;
    D_002DC854[0] = 0;
    if (D_0031BEC0[0] != 0) {
        func_0024D438(func_0024DC88(D_0031BEC0[0], D_002F8880));
        func_0024D438(func_0024DC88(D_0031BEC0[0], D_002F8890));
        func_0024D438(func_0024DC88(D_0031BEC0[0], D_002F88A0));
        func_0024D438(func_0024DC88(D_0031BEC0[0], D_002F88B0));
        func_0024D438(func_0024DC88(D_0031BEC0[0], D_002F88C0));
        func_0024D438(func_0024DC88(D_0031BEC0[0], D_002F88D0));
        func_0024D438(func_0024DC88(D_0031BEC0[0], D_002F88E0));
    }
    D_002DC85C[0] = 0;
}
