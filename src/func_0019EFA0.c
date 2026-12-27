#include "common.h"

typedef struct { char name[0x90]; s32 unk90, unk94; u8 pad98[0x10]; s32 unkA8; u8 padAC[0xC]; s32 unkB8, unkBC; u8 padC0[0x18]; s32 unkD8, unkDC; u8 padE0[4]; s32 unkE4; u8 padE8[4]; s32 unkEC; s32 unkF0; } Desc_9EF;
typedef struct { u8 pad0[0x14C]; s32 unk14C; } Spr_9EF;
typedef struct { Spr_9EF *unk0; s32 unk4; u8 pad8[4]; } Glob_9EF;
extern Glob_9EF D_003109E0;
extern s32 D_003109F8[];
extern s32 D_003109FC[];
extern s32 D_0031BF64[];
extern char D_002EC170[];
extern char D_002EC198[];
extern void func_002C5700(void *, s32, s32);
extern Spr_9EF *func_0027BA20(char *, Desc_9EF *);
extern s32 func_0025FEB0(char *, s32, Spr_9EF *, s32);
extern void func_0027C420(Spr_9EF *, s32);
extern void func_00260150(s32);
extern void func_00274660(s32, Spr_9EF *, s32);

void func_0019EFA0(void)
{
    Desc_9EF s;

    func_002C5700(&s, 0, sizeof(s));
    s.unkB8 = 1;
    s.unkBC = 1;
    s.unk90 = 2;
    s.unk94 = 0;
    s.unkA8 = 3;
    s.unkD8 = 0;
    s.unkDC = 0;
    s.unkF0 = 10;
    s.unkE4 = 0x1E;
    strcpy(s.name, "sprites/trail_grey.tga");
    s.unkEC = 0x58;
    D_003109E0.unk0 = func_0027BA20(D_002EC198, &s);
    D_003109E0.unk4 = func_0025FEB0(D_002EC170, 0x1E, D_003109E0.unk0, D_003109E0.unk0->unk14C);
    func_0027C420(D_003109E0.unk0, D_003109E0.unk4);
    func_00260150(D_003109E0.unk4);
    func_00274660(D_0031BF64[0], D_003109E0.unk0, 8);
    D_003109FC[0] = 0;
    D_003109F8[0] = 0;
}
