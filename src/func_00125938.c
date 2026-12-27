#include "common.h"

typedef struct { char name[0x80]; s32 unk80, unk84, unk88, unk8C, unk90, unk94; u8 pad98[0x10]; s32 unkA8, unkAC, unkB0, unkB4, unkB8, unkBC, unkC0; u8 padC4[0x10]; s32 unkD4, unkD8, unkDC; u8 padE0[4]; s32 unkE4; u8 padE8[4]; s32 unkEC, unkF0; } Desc_125;
typedef struct { u8 pad0[0x14C]; s32 unk14C; } Spr_125;
typedef struct { u8 pad0[0x234]; s32 unk234; Spr_125 *unk238; } Ext_125;
typedef struct { u8 pad0[0x2C]; s32 unk2C; u8 pad30[0xE0]; Ext_125 *unk110; } Ent_125;
extern s32 func_002C5700(void *, s32, s32);
extern Spr_125 *func_0027BA20(char *, Desc_125 *);
extern s32 func_0025FEB0(char *, s32, Spr_125 *, s32);
extern void func_0027C420(Spr_125 *, s32);
extern void func_00274660(s32, Spr_125 *, s32);
void func_00125938(Ent_125 *p) {
    Desc_125 s;
    Ext_125 *x = p->unk110;
    func_002C5700(&s, 0, sizeof(s));
    s.unkB8 = 1;
    s.unkBC = 1;
    s.unk90 = 2;
    s.unk94 = 2;
    s.unk80 = 0;
    s.unk84 = 0;
    s.unk88 = 0;
    s.unk8C = 0;
    s.unkA8 = 3;
    s.unkAC = 3;
    s.unkB0 = 3;
    s.unkB4 = 3;
    s.unkC0 = 0;
    s.unkD8 = 0;
    s.unkD4 = 0;
    s.unkDC = 0;
    s.unkF0 = 10;
    s.unkE4 = 0x18;
    strcpy(s.name, "sprites/trail.tga");
    s.unkEC = 0x58;
    x->unk238 = func_0027BA20("__playerbreathsmoke", &s);
    x->unk234 = func_0025FEB0("PlayerBreathSmoke", 0x18, x->unk238, x->unk238->unk14C);
    func_0027C420(x->unk238, x->unk234);
    func_00274660(p->unk2C, x->unk238, 8);
}
