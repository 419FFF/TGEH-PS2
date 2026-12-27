#include "common.h"

typedef struct {
    char name[0x90];
    s32 unk90, unk94;
    char pad98[0x10];
    s32 unkA8;
    char padAC[0xC];
    s32 unkB8, unkBC;
    char padC0[0x18];
    s32 unkD8, unkDC, unkE0, unkE4, unkE8, unkEC, unkF0;
} Desc_1B3E30;
typedef struct { char pad[0x14C]; s32 unk14C; } Obj_1B3E30;
typedef struct {
    char *unk0;
    s32 unk4;
    s32 unk8;
    char padC[0xC];
    s32 unk18, unk1C, unk20, unk24;
    char *unk28;
} Info_1B3E30;
typedef struct {
    char *unk0;
    s32 unk4;
    Obj_1B3E30 *unk8;
    void *unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    char pad1C[0x50];
    s32 unk6C;
    char pad70[8];
    Info_1B3E30 *unk78;
} State_1B3E30;
typedef struct { f32 m[4][4]; } Mtx_1B3E30;
extern char D_002ECA88[];
extern char D_002ECA90[];
extern void *D_0031BF64[];
extern s32 D_003413F8[];
void *func_002C5700(void *, s32, s32);
char *strcpy(char *, char *);
void *func_00273E00(char *, s32, s32);
s32 func_002C6228(char *, char *, ...);
Obj_1B3E30 *func_0027BA20(char *, Desc_1B3E30 *);
s32 func_0025FEB0(char *, s32, Obj_1B3E30 *, s32);
void func_0027C420(Obj_1B3E30 *, s32);
void func_00260150(s32);
void func_00274660(void *, void *, s32);
void func_0028C990(Mtx_1B3E30 *);
void func_00274ED8(Obj_1B3E30 *, Mtx_1B3E30 *, s32);
void func_002751D8(Obj_1B3E30 *);

void func_001B3E30(State_1B3E30 *s, Info_1B3E30 *info) {
    Desc_1B3E30 d;
    char name[0x100];
    Mtx_1B3E30 mtx;

    s->unk78 = info;
    func_002C5700(&d, 0, sizeof(d));
    d.unkA8 = 3;
    d.unkF0 = 10;
    d.unkEC = 0x58;
    d.unkB8 = info->unk18;
    d.unkBC = info->unk1C;
    d.unk90 = info->unk20;
    d.unk94 = info->unk24;
    d.unkE4 = info->unk8;
    d.unkD8 = 0;
    d.unkDC = 0;
    strcpy(d.name, info->unk28);
    s->unkC = func_00273E00(D_002ECA88, D_003413F8[0], 0xE0);
    s->unk0 = info->unk0;
    func_002C6228(name, D_002ECA90, s->unk0);
    s->unk8 = func_0027BA20(name, &d);
    s->unk4 = s->unk10 = func_0025FEB0(s->unk0, info->unk8, s->unk8, s->unk8->unk14C);
    func_0027C420(s->unk8, s->unk4);
    func_00260150(s->unk10);
    func_00274660(D_0031BF64[0], s->unkC, 8);
    func_00274660(s->unkC, s->unk8, 8);
    func_0028C990(&mtx);
    func_00274ED8(s->unk8, &mtx, 0);
    func_002751D8(s->unk8);
    s->unk18 = 0;
    s->unk6C = 0;
}
