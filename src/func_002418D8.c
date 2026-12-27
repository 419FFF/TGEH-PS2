#include "common.h"

s32 func_00167420(void *);
char *func_001E1720(char *);
void func_0024A928(char *);
extern int strlen(const char *);
extern char D_002F6FE8[];

s32 func_002418D8(void *ctx, char ***args)
{
    if (func_00167420(ctx))
        return 1;
    if (!strlen(*args[1])) {
        func_0024A928(D_002F6FE8);
        return 1;
    } else {
        char *s = func_001E1720(*args[1]);
        if (s)
            func_0024A928(s);
    }
    return 1;
}
