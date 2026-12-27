#include "common.h"

extern s32 D_0031BF20[];
extern char D_002ED588[], D_002ED590[], D_002ED598[];
char *strcpy(char *, const char *);
char *strcat(char *, const char *);
s32 func_0025A2E8(s32, char *, s32);
s32 func_00260F00(s32, char *, s32);
s32 func_0025AE48(s32, char *, s32);
s32 func_0025D550(s32, char *, s32);

void func_001CD838(s32 param_1, s32 *param_2, s32 param_3)
{
    char name[128];
    s32 item = param_2[1];

    strcpy(name, *(char **)(*(s32 *)(param_1 + 0x18) + 0xc));
    strcat(name, *(char **)(item + 0xc));
    strcat(name, (char *)(param_1 + 0x1c));
    switch (*(u32 *)(item + 0x14)) {
    case 1:
        strcat(name, D_002ED588);
        *(s32 *)(param_1 + 0x14) = *param_2 = func_0025A2E8(*(s32 *)(item + 0x10), name, param_3);
        break;
    case 2:
        strcat(name, D_002ED590);
        *param_2 = func_00260F00(*(s32 *)(item + 0x10), name, param_3);
        break;
    case 3:
        strcat(name, D_002ED590);
        *param_2 = func_0025AE48(*(s32 *)(item + 0x10), name, param_3);
        break;
    case 5:
        strcat(name, D_002ED598);
        if (D_0031BF20[0] == 0)
            *param_2 = func_0025D550(*(s32 *)(item + 0x10), name, 0);
        else
            *param_2 = func_0025D550(*(s32 *)(item + 0x10), name, 1);
        break;
    }
}
