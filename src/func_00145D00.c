#include "common.h"

extern void func_00146260(void *);
extern s32 D_00301860[];
extern s32 D_00301864[];

void func_00145D00(void)
{
    int i;

    for (i = 0; i < D_00301860[0]; i++) {
        char *p = (char *)(i * 44 + D_00301864[0]);
        if (*(s32 *)(p + 8) == 1) {
            func_00146260(p);
        }
    }
}
