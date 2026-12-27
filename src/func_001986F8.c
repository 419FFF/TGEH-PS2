#include "common.h"

typedef struct { char name[0x90]; s32 unk90, unk94; u8 pad98[0x10]; s32 unkA8; u8 padAC[0xC]; s32 unkB8, unkBC; u8 padC0[0x18]; s32 unkD8, unkDC; u8 padE0[4]; s32 unkE4; u8 padE8[4]; s32 unkEC; s32 unkF0; } Desc_986;
typedef struct { u8 pad0[0x14C]; s32 unk14C; } Spr_986;
typedef struct { Spr_986 *unk0; s32 unk4; s32 unk8; s32 unkC; } Glob_986;
extern Glob_986 D_0030E760;
extern s32 D_0030E770[];
extern s32 D_0031BF64[];
extern void func_002C5700(void *, s32, s32);
extern Spr_986 *func_0027BA20(char *, Desc_986 *);
extern s32 func_0025FEB0(char *, s32, Spr_986 *, s32);
extern void func_0027C420(Spr_986 *, s32);
extern void func_00260150(s32);
extern void func_00274660(s32, Spr_986 *, s32);
void func_001986F8(void) {
    Desc_986 s;
    func_002C5700(&s, 0, sizeof(s));
    s.unk90 = 2;
    s.unkBC = 5;
    s.unk94 = 2;
    s.unkB8 = 4;
    s.unkA8 = 3;
    s.unkF0 = 10;
    s.unkE4 = 0x14;
    strcpy(s.name, "sprites/Smoke_4.tga");
    s.unkEC = 0x58;
    s.unkD8 = 0;
    s.unkDC = 0;
    D_0030E760.unk0 = func_0027BA20("__GroundPound", &s);
    D_0030E760.unk4 = func_0025FEB0("GroundPound", 0x14, D_0030E760.unk0, D_0030E760.unk0->unk14C);
    func_0027C420(D_0030E760.unk0, D_0030E760.unk4);
    func_00260150(D_0030E760.unk4);
    D_0030E760.unk8 = 0;
    func_00274660(D_0031BF64[0], D_0030E760.unk0, 8);
    D_0030E770[0] = 0;
}
