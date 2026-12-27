#include "common.h"

extern unsigned int D_002DABB0[];
extern s32 D_0031C1D8[];
extern unsigned int strlen(const char *);
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern char D_002ED178[];
int func_0027C500(const char *, const char *, unsigned long);
int func_0027C4A0(const char *, const char *);

s32 func_001C8130(s32 p, char *name)
{
    char buf[256];
    unsigned int i;
    unsigned int n;

    if (strlen(name) == 0)
        return p;
    strcpy(buf, *(char **)(p + 0xC));
    if (buf[0] != 0)
        strcat(buf, D_002ED178);
    n = strlen(buf);
    i = *(u16 *)(p + 0x54) + 1;
    if (i < D_002DABB0[0]) {
        do {
            if (D_0031C1D8[i] != 0) {
                if (func_0027C500(*(char **)(D_0031C1D8[i] + 0xC), buf, n) != 0)
                    break;
                if (func_0027C4A0(*(char **)(D_0031C1D8[i] + 0xC) + n, name) == 0)
                    return D_0031C1D8[i];
            }
            i++;
        } while (i < D_002DABB0[0]);
    }
    return 0;
}
