#include "common.h"

extern s32 D_002DACCC[];
extern char D_002EF1A0[], D_002EF1A8[], D_002EF1B0[], D_002EF1B8[], D_002EF1C0[], D_002EF1C8[];
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern void func_0026CE98(char *);

void func_001E1608(const char *name)
{
    char path[0x80];
    strcpy(path, "localisation/");
    strcat(path, name);
    switch ((u32)D_002DACCC[0]) {
    case 0: strcat(path, D_002EF1A0); break;
    case 1: strcat(path, D_002EF1A8); break;
    case 2: strcat(path, D_002EF1B0); break;
    case 3: strcat(path, D_002EF1B8); break;
    case 4: strcat(path, D_002EF1C0); break;
    }
    strcat(path, D_002EF1C8);
    func_0026CE98(path);
}
