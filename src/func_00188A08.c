#include "common.h"

typedef struct {
    char name[0x90];
    s32 unk90, unk94;
    s32 pad98[4];
    s32 unkA8;
    s32 padAC[3];
    s32 unkB8, unkBC;
    s32 padC0[6];
    s32 unkD8, unkDC;
    s32 padE0;
    s32 unkE4;
    s32 padE8;
    s32 unkEC;
    s32 unkF0;
} __attribute__((aligned(16))) Desc_00188A08;

typedef struct {
    u8 pad0[0x14C];
    s32 unk14C;
} Obj_00188A08;

typedef struct {
    Obj_00188A08 *obj;
    s32 tex;
} Pair_00188A08;

extern char D_002EB910[];
extern char D_002EB918[];
extern char D_002EB938[];
extern char D_002EB948[];
extern Pair_00188A08 D_0030D348;
extern Pair_00188A08 D_0030D358;
extern s32 D_0030D364;
extern s32 D_0031BF64;

void func_002C5700(void *, s32, s32);
Obj_00188A08 *func_0027BA20(char *, Desc_00188A08 *);
s32 func_0025FEB0(char *, s32, Obj_00188A08 *, s32);
void func_0027C420(Obj_00188A08 *, s32);
void func_00260150(s32);
void func_00274660(s32, Obj_00188A08 *, s32);

void func_00188A08(void)
{
    Desc_00188A08 d;

    func_002C5700(&d, 0, 0xF4);
    d.unkB8 = 4;
    d.unkBC = 5;
    d.unk90 = 2;
    d.unk94 = 2;
    d.unkA8 = 3;
    d.unkF0 = 10;
    d.unkE4 = 10;
    __builtin_strcpy(d.name, "sprites/whitecloud.tga");
    d.unkEC = 0x58;
    d.unkD8 = 0;
    d.unkDC = 0;
    D_0030D348.obj = func_0027BA20(D_002EB938, &d);
    D_0030D348.tex = func_0025FEB0(D_002EB910, 10, D_0030D348.obj, D_0030D348.obj->unk14C);
    func_0027C420(D_0030D348.obj, D_0030D348.tex);
    func_00260150(D_0030D348.tex);
    func_00274660(D_0031BF64, D_0030D348.obj, 8);
    d.unkB8 = 4;
    d.unkBC = 5;
    d.unk90 = 2;
    d.unk94 = 2;
    d.unkA8 = 3;
    d.unkF0 = 10;
    d.unkE4 = 30;
    __builtin_strcpy(d.name, "sprites/whitecloud.tga");
    d.unkEC = 0x58;
    d.unkD8 = 0;
    d.unkDC = 0;
    D_0030D358.obj = func_0027BA20(D_002EB948, &d);
    D_0030D358.tex = func_0025FEB0(D_002EB918, 30, D_0030D358.obj, D_0030D358.obj->unk14C);
    func_0027C420(D_0030D358.obj, D_0030D358.tex);
    func_00260150(D_0030D358.tex);
    func_00274660(D_0031BF64, D_0030D358.obj, 8);
    D_0030D364 = 0;
}
