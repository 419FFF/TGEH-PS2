#include "common.h"

typedef struct {
    char name[0x80];
    s32 unk80, unk84, unk88, unk8C;
    s32 unk90, unk94, unk98, unk9C, unkA0, unkA4;
    s32 unkA8, unkAC, unkB0, unkB4;
    s32 unkB8, unkBC, unkC0, unkC4, unkC8, unkCC, unkD0, unkD4, unkD8, unkDC;
    s32 unkE0, unkE4, unkE8, unkEC, unkF0;
} Info_182D70;
typedef struct { u8 pad[0x14C]; s32 unk14C; } Spr_182D70;
typedef struct { Spr_182D70 *sprite; s32 proj; s32 flag; } Smoke_182D70;
extern Smoke_182D70 D_0030D2A8[8];
extern s32 D_0031BF64[];
Spr_182D70 *func_0027BA20(const char *, Info_182D70 *);
s32 func_0025FEB0(const char *, s32, Spr_182D70 *, s32);
void func_0027C420(Spr_182D70 *, s32);
void func_00260150(s32);
void func_00274660(s32, Spr_182D70 *, s32);
void func_002C5700(void *, s32, s32);
char *strcpy(char *, const char *);

void func_00182D70(void) {
    Info_182D70 info;
    u32 i;

    for (i = 0; i < 8; i++) {
        func_002C5700(&info, 0, sizeof(info));
        info.unkF0 = 10;
        info.unkE4 = 0x19;
        strcpy(info.name, "sprites/trail.tga");
        info.unkEC = 0x58;
        info.unkB8 = 1;
        info.unkBC = 1;
        info.unk90 = 2;
        info.unk94 = 2;
        info.unk80 = 0;
        info.unk84 = 0;
        info.unk88 = 0;
        info.unk8C = 0;
        info.unkA8 = 3;
        info.unkAC = 3;
        info.unkB0 = 3;
        info.unkB4 = 3;
        info.unkC0 = 0;
        info.unkD8 = 0;
        info.unkD4 = 0;
        info.unkDC = 0;
        D_0030D2A8[i].sprite = func_0027BA20("__bprojsmoke", &info);
        D_0030D2A8[i].proj = func_0025FEB0("BProjSmoke", 0x19, D_0030D2A8[i].sprite, D_0030D2A8[i].sprite->unk14C);
        func_0027C420(D_0030D2A8[i].sprite, D_0030D2A8[i].proj);
        func_00260150(D_0030D2A8[i].proj);
        D_0030D2A8[i].flag = 0;
        func_00274660(D_0031BF64[0], D_0030D2A8[i].sprite, 8);
    }
}
