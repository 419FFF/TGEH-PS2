#include "common.h"

typedef struct { char p0[0x74]; f32 unk74; } Kind_14B;
typedef struct { Kind_14B *kind; f32 duration; } Params_14B;
typedef struct {
    s32 unk0;
    f32 unk4;
    f32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
} Anim_14B;
typedef struct {
    char p0[0xC]; s32 unkC; u16 flags; char p12[0x1A]; s32 unk2C;
    char p30[0xE0]; void *unk110; char p114[0x1C]; Params_14B params;
    char p138[0x44]; Anim_14B anim;
} Obj_14B;
typedef struct {
    s32 unk0; char p4[0x68]; s32 unk6C; char p70[0x1F8];
    Kind_14B *unk268; s32 unk26C; s32 unk270; s32 unk274; s32 unk278; char p27C[0xA8];
    f32 unk324; f32 unk328; char p32C[4]; s32 unk330; s32 unk334; u8 unk338; char p339[7];
} State_14B;
typedef struct { s32 count; Obj_14B **items; s32 used; } List_14B;
typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx_14B;
extern List_14B D_002D9D00;
extern s32 D_0031BF2C;
extern char D_002E8480[];
extern char D_002E8490[];
extern char D_002E84A0[];
extern char D_002E84B0[];
extern char D_002E84C0[];
extern char D_002E84D0[];
void func_00141068(void *);
f32 func_00143E10(f32, f32);
s32 func_00145890(s32, s32, Kind_14B *, void *);
void func_0014DA68(void *, void *);
s32 func_001C8248(void *, char *, s32);
s32 func_001CDC80(void *, char *);
s32 func_0024DD18(char *);
void *func_0026DD50(s32, s32, s32);
void *func_0026E1B0(void *, s32, s32, s32);
void func_00275280(s32, Mtx_14B *);
void func_00288C08(char *);
void func_002C6228(char *, char *, s32);

void func_0014B3D8(Obj_14B *obj) {
    Params_14B *params = &obj->params;
    Anim_14B *anim;
    char name[0x100];
    Mtx_14B mtx;
    State_14B *p;
    s32 i;

    p = func_0026DD50(0x340, 1, 1);
    obj->unk110 = p;
    p->unk268 = params->kind;
    func_0014DA68(obj, (char *)p + 4);
    p->unk6C = func_00145890(D_0031BF2C, (s32)(params->duration / params->kind->unk74) * 2, p->unk268, obj);
    p->unk0 = 0;
    if (D_002D9D00.used == D_002D9D00.count) {
        D_002D9D00.items = func_0026E1B0(D_002D9D00.items, (D_002D9D00.count + 1) * 4, 1, 1);
        D_002D9D00.items[D_002D9D00.count] = obj;
        D_002D9D00.count++;
        D_002D9D00.used++;
    } else {
        for (i = 0; i < D_002D9D00.count; i++) {
            if (D_002D9D00.items[i] == 0) {
                D_002D9D00.items[i] = obj;
                D_002D9D00.used++;
                break;
            }
        }
    }
    func_002C6228(name, D_002E8480, obj->unkC);
    p->unk330 = func_0024DD18(name);
    func_002C6228(name, D_002E8490, obj->unkC);
    p->unk334 = func_0024DD18(name);
    p->unk338 = 0;
    anim = &obj->anim;
    anim->unk0 = 0;
    obj->flags |= 0x80;
    anim->unkC = 0;
    anim->unk10 = 0;
    anim->unk14 = 0;
    anim->unk4 = 1.0f;
    anim->unk8 = 1.0f;
    anim->unk18 = 1.0f;
    anim->unk1C = 1.0f;
    anim->unk20 = 1.0f;
    anim->unk24 = 1.0f;
    p->unk26C = func_001C8248(obj, D_002E84A0, 2);
    func_00275280(obj->unk2C, &mtx);
    p->unk328 = p->unk324 = func_00143E10(mtx.m[2][0], mtx.m[2][2]);
    func_00141068(obj);
    p->unk270 = func_001CDC80(obj, D_002E84B0);
    p->unk274 = func_001CDC80(obj, D_002E84C0);
    func_00288C08(D_002E84D0);
    p->unk278 = -1;
}
