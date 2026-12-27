#include "common.h"

typedef struct {
    u8 pad0[0x130];
    s32 unk130;
    u8 pad134[4];
    s32 unk138;
    s32 unk13C;
    s32 unk140;
} E205;
typedef struct { u8 pad[0x2C]; s32 unk2C; } M205;
typedef struct {
    M205 *mgr;
    u8 pad4[0x1C30];
    s32 unk1C34;
    s32 unk1C38;
    u8 pad1C3C[8];
    s32 unk1C44;
} S205;
extern S205 D_0032AD40;
extern u8 D_0032AE60[];
extern s32 D_0032CCF8, D_0032CCFC, D_002DB198, D_002DB19C;
extern char D_002F3588[], D_002F3590[], D_002F3598[], D_002F35A0[];
extern void *func_002C5700(void *, s32, u32);
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern s32 func_002C6228(char *, const char *, ...);
extern s32 func_00275660(s32, char *, s32);
extern void func_0028C990(void *);
extern void func_00274ED8(s32, void *, s32);
extern void func_00205BE0(void);

void func_00205F88(void) {
    char name[64] __attribute__((aligned(16)));
    char number[16] __attribute__((aligned(16)));
    f32 mat[16] __attribute__((aligned(16)));
    s32 i;
    s32 base;

    func_002C5700(D_0032AE60, 0, 0x1B20);
    for (i = 1; i != 37; ) {
        s32 n;
        s32 id;
        E205 *e;

        strcpy(name, "face5butt");
        func_002C6228(number, D_002F3588, i);
        if (i < 10) {
            strcat(name, D_002F3590);
            number[1] = 0;
        }
        strcat(name, number);
        n = i - 1;
        id = func_00275660(D_0032AD40.mgr->unk2C, name, 0x18);
        base = (s32)(D_0032AE60 - 0x120);
        e = (E205 *)(n * 0xC0 + base);
        e->unk130 = id;
        func_0028C990(mat);
        func_00274ED8(e->unk130, mat, 1);
        e->unk138 = n * 0.5f;
        strcat(name, D_002F3598);
        id = func_00275660(D_0032AD40.mgr->unk2C, name, 0x18);
        e->unk13C = id;
        func_00274ED8(id, mat, 1);
        strcpy(name, "face5butt");
        func_002C6228(number, D_002F3588, i);
        if (i < 10) {
            strcat(name, D_002F3590);
            number[1] = 0;
        }
        strcat(name, number);
        i++;
        strcat(name, D_002F35A0);
        e->unk140 = func_00275660(D_0032AD40.mgr->unk2C, name, 0x18);
    }
    D_0032AD40.unk1C44 = 1;
    D_0032AD40.unk1C34 = -1;
    D_0032CCF8 = 0;
    D_0032CCFC = 0;
    D_002DB198 = 0;
    D_002DB19C = 0;
    D_0032AD40.unk1C38 = -1;
    func_00205BE0();
}
