#include "common.h"

char *strcpy(char *, const char *);
char *strcat(char *, const char *);
extern int D_0031BEB8, D_0031BEBC, D_0031BEC0;
void *func_001CDC80(int, const char *);
void func_00288C08(const char *);
extern char D_002E7A30[], D_002E7A40[], D_002E7A50[], D_002E7A60[], D_002E7A70[], D_002E7A80[], D_002E7A90[], D_002E7AA0[], D_002E7AB0[], D_002E7AC0[], D_002E7AD0[], D_002E7AE0[], D_002E7AF0[], D_002E7B00[], D_002E7B10[], D_002E7B20[], D_002E7B28[], D_002E7B38[], D_002E7B48[], D_002E7B58[], D_002E7B68[], D_002E7B80[], D_002E7B90[], D_002E7BA0[], D_002E7BB0[], D_002E7BC0[], D_002E7BD0[], D_002E7BE0[], D_002E7BF0[], D_002E7C00[], D_002E7C10[], D_002E7C18[], D_002E7C20[], D_002E7C28[], D_002E7C38[], D_002E7C48[], D_002E7C58[], D_002E74E8[], D_002E7C60[], D_002E7C70[], D_002E7C80[], D_002E7C90[], D_002E7CA0[], D_002E7160[];
typedef struct { char pad[0x264]; void *anim[43]; } Actor;
#define ANIM(off, s) actor->anim[(off - 0x264) / 4] = func_001CDC80(variant, s)

void func_0013DF00(int variant, Actor *actor)
{
    char path[128];
    char name[64];

    if (variant == D_0031BEBC) {
        strcpy(name, "testyakko");
    } else if (variant == D_0031BEB8) {
        strcpy(name, "wakko");
    } else {
        strcpy(name, "dot");
    }
    strcpy(path, "models/");
    strcat(path, name);
    strcat(path, "/");
    func_00288C08(path);
    ANIM(0x264, D_002E7A30);
    ANIM(0x268, D_002E7A40);
    ANIM(0x26C, D_002E7A50);
    if (variant == D_0031BEC0) {
        ANIM(0x270, D_002E7A60);
        ANIM(0x27C, D_002E7A70);
        ANIM(0x280, D_002E7A80);
        ANIM(0x284, D_002E7A90);
        ANIM(0x278, D_002E7AA0);
        ANIM(0x274, D_002E7AB0);
    }
    ANIM(0x288, D_002E7AC0);
    ANIM(0x28C, D_002E7AD0);
    ANIM(0x290, D_002E7AE0);
    ANIM(0x294, D_002E7AF0);
    ANIM(0x298, D_002E7B00);
    ANIM(0x29C, D_002E7B10);
    ANIM(0x2DC, D_002E7B20);
    ANIM(0x2E0, D_002E7B28);
    ANIM(0x2E4, D_002E7B38);
    ANIM(0x2E8, D_002E7B48);
    ANIM(0x2EC, D_002E7B58);
    ANIM(0x2F0, D_002E7B68);
    ANIM(0x2F4, D_002E7B80);
    ANIM(0x2F8, D_002E7B90);
    ANIM(0x2FC, D_002E7BA0);
    ANIM(0x300, D_002E7BB0);
    ANIM(0x304, D_002E7BC0);
    ANIM(0x308, D_002E7BD0);
    ANIM(0x2A0, D_002E7BE0);
    ANIM(0x2A4, D_002E7BF0);
    ANIM(0x2A8, D_002E7C00);
    ANIM(0x2AC, D_002E7C10);
    ANIM(0x2B0, D_002E7C18);
    ANIM(0x2B4, D_002E7C20);
    ANIM(0x2B8, D_002E7C28);
    ANIM(0x2BC, D_002E7C38);
    if (variant == D_0031BEC0) {
        ANIM(0x2C0, D_002E7C48);
        ANIM(0x2C8, D_002E7C58);
    }
    if (variant == D_0031BEB8) {
        ANIM(0x2C4, D_002E74E8);
        ANIM(0x30C, D_002E7C60);
    }
    if (variant == D_0031BEBC) {
        ANIM(0x2CC, D_002E7C70);
        ANIM(0x2D0, D_002E7C80);
        ANIM(0x2D4, D_002E7C90);
        ANIM(0x2D8, D_002E7CA0);
    }
    func_00288C08(D_002E7160);
}
