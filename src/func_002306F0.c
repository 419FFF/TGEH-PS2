#include "common.h"

typedef struct { char name[0x20]; f32 a; f32 b; } Entry_2306F0;
extern s32 D_002DC230;
extern Entry_2306F0 *D_002DC234;
char *strcpy(char *, const char *);
f64 func_002C6308(char *);

void func_002306F0(void *unused, char **arg)
{
    strcpy(D_002DC234[D_002DC230].name, arg[0]);
    D_002DC234[D_002DC230].a = func_002C6308(arg[1]);
    D_002DC234[D_002DC230].b = func_002C6308(arg[2]);
    if (D_002DC234[D_002DC230].b <= 0.0f) {
        D_002DC234[D_002DC230].b = 10000.0f;
    }
    D_002DC234[D_002DC230].b += D_002DC234[D_002DC230].a;
    D_002DC230++;
}
