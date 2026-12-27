#include "common.h"

typedef struct { u8 lo, hi; u8 pad[2]; f32 x; } ChB3;
typedef struct {
    char *name; f32 unk4; f32 unk8; f32 unkC; f32 unk10; f32 unk14; f32 unk18; f32 unk1C; f32 unk20;
    ChB3 ch[4]; f32 unk44; f32 unk48; s32 unk4C; s32 kind;
} TypeB3;
typedef struct { f32 *unk0; s32 *unk4; u8 pad8[4]; f32 *unkC; u8 pad10[4]; f32 *unk14; u8 pad18[4]; f32 *unk1C; u8 pad20[4]; f32 *unk24; } MeshB3;
typedef struct { s32 d[0x42]; } BlkB3;
typedef struct { u8 pad[0x2C]; MeshB3 *mesh; BlkB3 blk; } NodeB3;
typedef struct { u8 pad[0x50]; NodeB3 *node; BlkB3 blk; } HolderB3;
typedef struct { u8 pad[0x2C]; s32 *unk2C; } ModB3;
typedef struct {
    s32 unk0; HolderB3 *p; s32 unk8; ModB3 *unkC; u8 *unk10; void *unk14; s32 unk18; s32 unk1C;
    f32 mtx[16]; f32 age; s32 type; f32 *src; s32 unk6C; s32 unk70; s32 unk74; s32 kind; u8 pad7C[0x24];
} EmitB3;
typedef struct { u8 pad[0xE0]; void *unkE0; } SysB3;
typedef struct { u8 pad[0x2C]; void *unk2C; } OwnB3;
extern s32 D_002DA51C;
extern TypeB3 D_002DA520[];
extern EmitB3 D_00316D90[];
extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;
extern s32 func_002C7DC8(char *, char *);
extern SysB3 *func_0023F970(void *);
extern void func_0025E5D8(u8 *);
extern void func_0025E600(u8 *, f32);
extern void func_0025E608(u8 *, f32);
extern void func_0025E610(u8 *, f32, f32);
extern void func_0025E620(u8 *, f32, f32, f32, f32);
extern void func_0025E700(u8 *, f32, f32);
extern void func_0025E7B0(u8 *, f32);
extern void func_00260138(u8 *);
extern void func_00274298(ModB3 *, s32);
extern void func_00274660(void *, ModB3 *, s32);
extern void func_0028C960(f32 *);
extern void func_0028C990(f32 *);
extern void func_0028D5A8(f32 *, f32 *);
extern void func_0028DCF0(f32 *, f32);
extern void func_0028DE50(f32 *, f32);

static inline u32 rndB3(void)
{
    u32 *s = &D_00346208[D_00346234];
    u32 *t = &D_00346208[D_00346238];
    u32 v = *s + *t;
    *s = (v << 3) | (v >> 29);
    if (--D_00346234 >= 11) D_00346234 = 10;
    if (--D_00346238 >= 11) D_00346238 = 10;
    return *s;
}

static inline f32 bitsB3(u32 x)
{
    return *(f32 *)&x;
}

static inline f32 frndB3(void)
{
    return bitsB3((rndB3() & 0x7FFFFF) | 0x3F800000) - 1.0f;
}

static inline void copyB3(f32 *d, f32 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
    d[4] = s[4];
    d[5] = s[5];
    d[6] = s[6];
    d[7] = s[7];
    d[8] = s[8];
    d[9] = s[9];
    d[10] = s[10];
    d[11] = s[11];
    d[12] = s[12];
    d[13] = s[13];
    d[14] = s[14];
    d[15] = s[15];
}

#define MESH (e->p->node->mesh)
#define P1B3 qa = qb ^ 5; qb = qa & qc; qc = qb | qa;
#define P8B3 P1B3 P1B3 P1B3 P1B3 P1B3 P1B3 P1B3 P1B3

void func_001B3FF0(char *name, OwnB3 *owner, f32 *mtx, s32 attach, s32 arg4)
{
    s32 found = -1;
    s32 i;
    s32 qa = 0, qb = 1, qc = 2;

    for (i = 0; i < 0x11; i++) {
        if (func_002C7DC8(D_002DA520[i].name, name) == 0) {
            found = i;
            break;
        }
    }
    if (found != -1) {
        f32 vec[4];
        f32 rot[16];
        s32 best = -1;
        f32 bestAge = 100000.0f;
        EmitB3 *e;
        u8 *snd;
        ModB3 *mod;

        for (i = 0; i < D_002DA51C; i++) {
            EmitB3 *c = &D_00316D90[i];
            if (c->kind == D_002DA520[found].kind && c->age < bestAge) {
                bestAge = c->age;
                best = i;
            }
        }
        e = &D_00316D90[best];
        e->age = D_002DA520[found].unk8;
        e->type = found;
        {
            f32 lo = D_002DA520[found].unk18;
            f32 hi = D_002DA520[found].unk1C;
            for (i = 0; i < 10; i++) {
                MESH->unk1C[i * 2] = frndB3() * (hi - lo) + lo;
                MESH->unk1C[i * 2 + 1] = MESH->unk1C[i * 2];
            }
        }
        MESH->unk4[0] = 0;
        MESH->unk4[1] = 0;
        MESH->unk4[2] = 0;
        {
            f32 r0 = D_002DA520[found].ch[0].lo;
            f32 g0 = D_002DA520[found].ch[1].lo;
            f32 b0 = D_002DA520[found].ch[2].lo;
            f32 a0 = D_002DA520[found].ch[3].lo;
            f32 r1 = D_002DA520[found].ch[0].hi;
            f32 g1 = D_002DA520[found].ch[1].hi;
            f32 b1 = D_002DA520[found].ch[2].hi;
            f32 a1 = D_002DA520[found].ch[3].hi;
            for (i = 0; i < 10; i++) {
                MESH->unk14[i * 4] = (r0 + frndB3() * (r1 - r0)) / 255.0f;
                MESH->unk14[i * 4 + 1] = (g0 + frndB3() * (g1 - g0)) / 255.0f;
                MESH->unk14[i * 4 + 2] = (b0 + frndB3() * (b1 - b0)) / 255.0f;
                MESH->unk14[i * 4 + 3] = (a0 + frndB3() * (a1 - a0)) / 255.0f;
            }
        }
        MESH->unk24[0] = 0;
        MESH->unk24[1] = 0;
        MESH->unk24[2] = 1.0f;
        MESH->unk24[3] = 1.0f;
        func_0025E5D8((u8 *)e->p->node + 0x30);
        func_0025E608((u8 *)e->p->node + 0x30, 0.0f);
        func_0025E600((u8 *)e->p->node + 0x30, 5.0f);
        func_0025E610((u8 *)e->p->node + 0x30, D_002DA520[found].unk44, D_002DA520[found].unk48);
        func_0025E620((u8 *)e->p->node + 0x30, D_002DA520[found].ch[0].x, D_002DA520[found].ch[1].x,
                      D_002DA520[found].ch[2].x, D_002DA520[found].ch[3].x);
        func_0025E700((u8 *)e->p->node + 0x30, D_002DA520[found].unk20, D_002DA520[found].unk20);
        func_0025E7B0((u8 *)e->p->node + 0x30, D_002DA520[found].unkC);
        e->p->blk = e->p->node->blk;
        copyB3(e->mtx, mtx);
        e->unk74 = (attach != 0) & (arg4 != 0);
        e->unk70 = attach;
        if (attach) e->src = mtx;
        else e->src = e->mtx;
        {
            f32 lo = D_002DA520[found].unk10;
            f32 hi = D_002DA520[found].unk14;
            for (i = 0; i < 0x32; i++) {
                f32 pitch = (frndB3() * (hi - lo) + lo) * 3.14159274f;
                f32 yaw = frndB3() * 3.14159274f * 2.0f;
                P8B3
                vec[0] = 0.0f;
                vec[1] = 0.0f;
                vec[2] = 1.0f;
                func_0028C960(rot);
                func_0028DCF0(rot, pitch);
                func_0028D5A8(vec, rot);
                func_0028C960(rot);
                func_0028DE50(rot, yaw);
                func_0028D5A8(vec, rot);
                MESH->unkC[i * 3] = vec[0];
                MESH->unkC[i * 3 + 1] = vec[1];
                MESH->unkC[i * 3 + 2] = vec[2];
            }
        }
        snd = e->unk10;
        func_0028C990(rot);
        mod = e->unkC;
        if (mod->unk2C != 0) func_00274298(mod, *mod->unk2C);
        e->unk14 = func_0023F970(owner->unk2C);
        func_00274660(((SysB3 *)e->unk14)->unkE0, e->unkC, 8);
        func_0025E7B0(snd + 0x54, D_002DA520[e->type].unkC);
        e->unk18 = 1;
        func_00260138(e->unk10);
        e->unk6C = 1;
    }
}
