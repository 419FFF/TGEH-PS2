#include "common.h"

typedef struct Obj_13FEA8 { char pad[0x2C]; struct Obj_13FEA8 *unk2C; } Obj_13FEA8;
typedef struct { char pad[0xE0]; s32 unkE0; } Res_13FEA8;
#define PLAYER_13FEA8 ((Obj_13FEA8 *)D_0031BEB4.unk0)
extern Obj_13FEA8 *D_00327A88;
extern s32 D_00327A98;
extern s32 D_003018D0;
extern void func_00125A78(void *);
extern void func_0015EC50(s32);
extern void func_0015FBA8(f32);
extern void func_001619A8(s32);
extern void func_0023EA08(void);
extern void func_0023F378(s32, s32);
extern Res_13FEA8 *func_0023F970(void *);
extern void func_0023F9F0(void *);
extern void func_0024D438(s32);
extern s32 func_0024DD18(char *);
extern void func_00262A98(void);
extern void func_00274298(void *, s32);
extern void func_00274660(s32, void *, s32);
extern void func_00274ED8(void *, f32 *, s32);
extern void func_002751D8(void *);
extern void func_00275280(void *, f32 *);
extern void func_00283680(void);
extern void func_0028BA40(f32 *, f32 *);
extern void func_0028D510(f32 *, f32 *, f32 *);

void func_0013FEA8(Obj_13FEA8 *p, f32 *v) {
    f32 mat[16];
    f32 pos[4];
    Res_13FEA8 *res;

    res = func_0023F970(p->unk2C);
    func_00274298(PLAYER_13FEA8->unk2C, *(s32 *)PLAYER_13FEA8->unk2C->unk2C);
    func_00274660(res->unkE0, PLAYER_13FEA8->unk2C, 8);
    func_00274298(D_00327A88, *(s32 *)D_00327A88->unk2C);
    func_00274660(res->unkE0, D_00327A88, 8);
    func_00275280(p->unk2C, mat);
    func_0028D510(pos, v, mat);
    func_0028BA40(&mat[12], pos);
    func_00274ED8(PLAYER_13FEA8->unk2C, mat, 0);
    func_002751D8(PLAYER_13FEA8->unk2C);
    func_00125A78(PLAYER_13FEA8);
    func_0023F9F0(PLAYER_13FEA8);
    if (D_00327A98 != 3 || D_003018D0 != 6) {
        func_0023F378(0, 0);
        func_00283680();
        func_00262A98();
        func_00262A98();
        func_0023F378(0, 0);
        func_0023EA08();
    } else {
        func_0023F378(1, 0);
    }
    func_001619A8(v[0] != 0.0f || v[1] != 0.0f || v[2] != 0.0f);
    func_0015EC50(1);
    func_0015FBA8(0.0f);
    func_0024D438(func_0024DD18("ExtraSFX.FallSound01"));
    func_0024D438(func_0024DD18("ExtraSFX.FallSound02"));
    func_0024D438(func_0024DD18("ExtraSFX.FallSound03"));
}
