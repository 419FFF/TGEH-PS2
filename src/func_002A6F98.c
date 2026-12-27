#include "common.h"

typedef struct { char pad0[0xC]; s32 unkC; s32 unk10; s32 unk14; } Ent2DE;
typedef struct { char pad0[0x34]; s32 unk34; char pad38[0x1C]; s32 unk54; } G343650;
void *func_002C5700(void *, s32, s32);
void func_0026CE08(void *, void *, void *);
void *func_0026DD50(s32, s32, s32);
s32 func_002D1688(s32);
extern Ent2DE *D_002DEDE0;
extern s32 D_002DEDE4;
extern s32 D_002DEDE8;
extern G343650 D_00343650;
extern s32 D_00349748[];
extern s32 D_00349758[];
extern s32 D_00349768[];
extern s32 D_00349778[];
extern s32 D_00349788[];

void func_002A6F98(s32 arg0) {
    s32 i;
    s32 n;
    Ent2DE *e;

    func_002C5700(D_00349748, 0, 0xC);
    func_002C5700(D_00349758, 0, 0xC);
    func_002C5700(D_00349768, 0, 0xC);
    func_002C5700(D_00349778, 0, 0xC);
    func_002C5700(D_00349788, 0, 0xC);
    D_002DEDE0 = func_0026DD50(0x3000, 1, 1);
    func_0026CE08(D_00349748, D_002DEDE0, D_002DEDE0);
    D_002DEDE0->unkC = 0;
    D_002DEDE0->unk10 = arg0;
    D_002DEDE0->unk14 = 0x40000000;
    n = 1;
    if (D_00343650.unk34 & 0x4000) {
        D_002DEDE4 = func_002D1688(D_00343650.unk54);
        func_0026CE08(D_00349778, &D_002DEDE0[1], &D_002DEDE0[1]);
        e = &D_002DEDE0[1];
        e->unkC = D_002DEDE4;
        e->unk10 = D_00343650.unk54;
        e->unk14 = 0x80000000;
        n = 2;
        D_002DEDE8 = 0;
    } else {
        D_002DEDE4 = 0;
    }
    for (i = n; i < 0x200; i++) {
        func_0026CE08(D_00349768, &D_002DEDE0[i], &D_002DEDE0[i]);
    }
}
