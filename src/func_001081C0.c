#include "common.h"

typedef struct { s32 pad0; f32 unk74pad[0x1C]; f32 unk74; } T_1081;
typedef struct { s32 unk0; T_1081 *unk4; f32 unk8; } A_1081;
typedef struct { s32 unk0; f32 v[8]; s32 unk24; } B_1081;
typedef struct { char pad0[0x110]; void *unk110; char pad114[0x1C]; A_1081 a; char pad13C[0x40]; B_1081 b; } O_1081;
typedef struct { s32 unk0; s32 unk4; char pad8[0x2C]; s32 unk34; char pad38[0x2C]; s32 unk64; T_1081 *unk68; s32 unk6C; char pad70[0x14]; s32 unk84; char pad88[0x14]; s32 unk9C; char padA0[0x1C8]; s32 unk268; s32 unk26C; char pad270[8]; s32 unk278; char pad27C[4]; } P_1081;
void *func_0026DD50(s32, s32, s32);
void func_002C5700(void *, s32, s32);
void func_0014DA68(void *, void *);
s32 func_00145890(s32, s32, T_1081 *, void *);
void func_00153EC8(void *, void *);
void func_00141068(void *);
s32 func_001CDC80(void *, char *);
void func_00288C08(char *);
extern char D_002E4670[], D_002E4678[], D_002E4680[];
extern s32 D_0031BF2C;

static __inline__ s32 make_1081(s32 n, T_1081 *t, void *o) {
    return func_00145890(D_0031BF2C, n, t, o);
}

void func_001081C0(O_1081 *o) {
    A_1081 *a = &o->a;
    P_1081 *p = func_0026DD50(0x280, 1, 1);
    B_1081 *b;
    T_1081 *t;

    o->unk110 = p;
    func_002C5700(p, 0, 0x280);
    func_0014DA68(o, &p->unk4);
    p->unk9C = 0;
    p->unk34 = 0;
    t = a->unk4;
    p->unk68 = t;
    p->unk84 = (s32)(a->unk8 / t->unk74) * 2;
    p->unk6C = make_1081(p->unk84, t, o);
    p->unk64 = o->a.unk0;
    p->unk4 = 5;
    func_00153EC8(o, &p->unk4);
    b = &o->b;
    b->unk0 = 0;
    b->v[0] = 1.0f;
    b->v[1] = 1.0f;
    b->v[2] = 1.0f;
    b->v[3] = 1.0f;
    b->v[4] = 1.0f;
    b->v[5] = 1.0f;
    b->v[6] = 1.0f;
    b->v[7] = 1.0f;
    b->unk24 = 0;
    p->unk0 = 0;
    func_00141068(o);
    p->unk268 = func_001CDC80(o, D_002E4670);
    p->unk26C = func_001CDC80(o, D_002E4678);
    func_00288C08(D_002E4680);
    p->unk278 = -1;
}
