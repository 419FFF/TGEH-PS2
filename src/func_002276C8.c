#include "common.h"

extern void *func_001C8738(char *);
extern char D_002F53F0[];
extern char *D_002DC020[];
extern s32 func_002C7F60(char *, char *);

void func_002276C8(s32 unused, char *p)
{
    s32 i;
    char *q = p + 0x350;

    for (i = 0; i < 19; i++) {
        *(void **)(q + i * 0x74 - 0x60) = func_001C8738(D_002DC020[i]);
        if (func_002C7F60(D_002DC020[i], D_002F53F0))
            *(s32 *)(q + i * 0x74) = 1;
        else
            *(s32 *)(q + i * 0x74) = 0;
    }
}
