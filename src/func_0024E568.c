#include "common.h"

extern s32 D_00338E58[];
extern s32 D_002DACCC[];
extern s32 D_002DCBBC[];
extern s32 D_00338E44[], D_00338E48[], D_00338E4C[];
extern char D_002F8B80[], D_002F8B88[], D_002F8B90[], D_002F8BA8[], D_002F8BB0[];
extern char D_00338E90[], D_00338ED0[];
void func_0024E368(void);
void anim_slot_load(s32);
void func_00262090(s32);
s32 func_00289108(char *);
s32 func_002A89F0(char *, s32, s32, s32, s32);
char *strcat(char *, const char *);
char *strcpy(char *, const char *);

void func_0024E568(s32 slot, char *name)
{
    char path[256];
    char *language;

    if (D_00338E58[0]) {
        func_0024E368();
    }
    switch (D_002DACCC[0]) {
    default:
        language = D_002F8B90;
        break;
    case 1:
        language = D_002F8B80;
        break;
    case 2:
        language = D_002F8B88;
        break;
    }
    strcpy(D_00338E90, name);
    func_00262090(1);
    if (slot) {
        anim_slot_load(slot);
    }
    __builtin_strcpy(D_00338ED0, "speech/");
    strcat(D_00338ED0, language);
    strcat(D_00338ED0, name);
    strcat(D_00338ED0, D_002F8BA8);
    __builtin_strcpy(path, "speech/");
    strcat(path, language);
    strcat(path, name);
    strcat(path, D_002F8BB0);
    if (func_00289108(path)) {
        D_00338E48[0] = func_002A89F0(D_00338ED0, D_00338E4C[0], 8, D_002DCBBC[0], 0);
    } else {
        D_00338E44[0] = 0;
    }
    func_00262090(0);
    D_00338E58[0] = 1;
}
