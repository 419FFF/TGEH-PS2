#include "common.h"

typedef struct { s32 a, b; f32 c; } Anim151;
typedef struct { char pad0[0x600]; f32 unk600, unk604; } Model151;
typedef struct {
    s32 unk0;
    Anim151 *unk4;
    char pad8[0x40];
    s32 unk48;
    f32 *unk4C;
    Anim151 *unk50;
    f32 *unk54;
    char pad58[0x10];
    Model151 *model;
    char unk6C[0xC];
    f32 unk78, unk7C;
    s32 pad80;
    f32 unk84, unk88;
    s32 pad8C;
    f32 unk90;
    char pad94[0xC];
    s32 state;
    char padA4[0x9C];
    f32 unk140[3];
    f32 unk14C[3];
    f32 unk158, unk15C, unk160;
    char pad164[0x20];
    f32 unk184[3];
    f32 unk190[3];
} Patrol151;
typedef struct {
    char pad0[0x2C];
    s32 unk2C;
    char pad30[0x34];
    char anim[0x84];
    f32 pos[3];
    char padF4[0x80];
    u8 unk174, unk175;
} Actor151;
typedef struct { f32 m[4][4]; } Mtx151;
extern f32 D_002DAB30;
extern f32 D_002E8A6C;
extern u32 D_00346208[];
extern s32 D_00346234;
extern s32 D_00346238;
s32 func_00144600(Actor151 *, void *, s32, s32, f32, f32);
void func_001410D8(Actor151 *, void *, s32);
void func_001414B0(Model151 *, s32, s32);
void func_001415B0(Model151 *, f32 *);
s32 func_00141E48(Model151 *, f32 *);
void func_00142EB0(Model151 *, f32 *, f32, f32, f32, f32);
void func_00144150(f32, Mtx151 *, f32 *, f32 *, f32 *);
void func_0014C870(Actor151 *, Patrol151 *);
void func_0014CCD8(Actor151 *, Mtx151 *, Patrol151 *);
void func_0014CFF0(Actor151 *, Patrol151 *);
s32 func_0014D398(Actor151 *, Patrol151 *, f32 *, f32 *);
s32 func_0014D7B8(Actor151 *, Patrol151 *, Model151 *);
s32 func_0014D8D8(Actor151 *, Patrol151 *, s32);
void func_0014DFD0(Actor151 *, Patrol151 *);
void func_0014E0C0(Actor151 *, Patrol151 *);
void func_0014E120(Actor151 *, Patrol151 *);
void func_001CE8E0(void *, s32, s32, s32, f32, f32);
s32 func_001CE9C8(void *);
void func_00274ED8(s32, Mtx151 *, s32);
void func_00275280(s32, Mtx151 *);
void func_0028C990(Mtx151 *);

static inline void copyVec(f32 *d, f32 *s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; }
static inline u32 rotl3(u32 v) { return (v << 3) | (v >> 29); }

static inline u32 random32(void)
{
    s32 i = D_00346234;
    s32 j = D_00346238;
    u32 v;

    v = rotl3(D_00346208[i] + D_00346208[j]);
    D_00346208[D_00346234--] = v;
    if ((u32)D_00346234 > 10) {
        D_00346234 = 10;
    }
    if ((u32)--D_00346238 > 10) {
        D_00346238 = 10;
    }
    return v;
}

static inline f32 bitsToFloat(u32 b)
{
    union { u32 u; f32 f; } c;
    c.u = b;
    return c.f;
}

static inline f32 randomFloat(void)
{
    return bitsToFloat((random32() & 0x7FFFFF) | 0x3F800000) - 1.0f;
}

void func_00151868(Actor151 *actor, Patrol151 *p) {
    Mtx151 mtx;
    f32 pos[4];
    s32 flags;

    flags = func_00144600(actor, p->unk6C, 0, 0, p->unk90, p->unk84);
    switch (p->state) {
    case 0x23:
        p->unk158 = 0.0f;
        p->unk15C = randomFloat() * p->unk78 + p->unk7C;
        p->state = 0x24;
        func_001CE8E0(actor->anim, 2, p->unk4->a, p->unk4->b, p->unk4->c, 0.2f);
        p->model->unk604 = 0.0f;
        break;
    case 0x24:
        if (flags & 3) {
            func_00275280(((Actor151 *)D_0031BEB4.unk0)->unk2C, &mtx);
            func_001415B0(p->model, p->unk140);
            func_001414B0(p->model, 1, 0);
            if (!func_0014D398(actor, p, p->unk140, mtx.m[3])) {
                func_001CE8E0(actor->anim, 2, p->unk50->a, p->unk50->b, p->unk50->c, 0.2f);
                func_00142EB0(p->model, 0, *p->unk54, D_002DAB30, p->unk88, 0.0f);
                p->state = 0x27;
            }
        }
        p->unk158 += D_002DAB30;
        if (p->unk15C < p->unk158) {
            if (func_0014D8D8(actor, p, flags))
                p->state = 0x25;
        }
        break;
    case 0x25:
        if (!func_001CE9C8(actor->anim))
            p->state = 0x23;
        if (flags & 3) {
            func_00275280(((Actor151 *)D_0031BEB4.unk0)->unk2C, &mtx);
            func_001415B0(p->model, p->unk140);
            func_001414B0(p->model, 1, 0);
            if (!func_0014D398(actor, p, p->unk140, mtx.m[3])) {
                func_001CE8E0(actor->anim, 2, p->unk50->a, p->unk50->b, p->unk50->c, 0.2f);
                func_00142EB0(p->model, 0, *p->unk54, D_002DAB30, p->unk88, 0.0f);
                p->state = 0x27;
            }
        }
        break;
    case 0x26:
        func_00275280(((Actor151 *)D_0031BEB4.unk0)->unk2C, &mtx);
        func_001415B0(p->model, p->unk140);
        func_001414B0(p->model, 1, 0);
        if (!func_0014D398(actor, p, p->unk140, mtx.m[3])) {
            func_001CE8E0(actor->anim, 2, p->unk50->a, p->unk50->b, p->unk50->c, 0.2f);
            func_00142EB0(p->model, 0, *p->unk54, D_002DAB30, p->unk88, 0.0f);
            p->state = 0x27;
        } else {
            p->state = 0x24;
        }
        break;
    case 0x27:
        if (func_0014D7B8(actor, p, p->model)) {
            func_00275280(((Actor151 *)D_0031BEB4.unk0)->unk2C, &mtx);
            func_001415B0(p->model, p->unk140);
            func_001414B0(p->model, 1, 0);
            if (!func_0014D398(actor, p, p->unk140, mtx.m[3])) {
                func_00142EB0(p->model, 0, *p->unk54, D_002DAB30, p->unk88, 0.0f);
            } else {
                p->state = 0x28;
            }
        }
        break;
    case 0x28:
        func_001415B0(p->model, p->unk140);
        func_001414B0(p->model, 1, 0);
        if (!func_00141E48(p->model, p->unk184)) {
            func_00142EB0(p->model, p->unk190, *p->unk4C, D_002DAB30, p->unk88, D_002E8A6C);
            func_001410D8(actor, (void *)p->unk48, 1);
            p->state = 0x29;
        } else {
            p->state = 0x81;
        }
        break;
    case 0x29:
        if (func_0014D7B8(actor, p, p->model) == 2) {
            p->state = 0x23;
        } else {
            p->model->unk600 = 0.0f;
            func_0014C870(actor, p);
        }
        break;
    case 0x2A:
        if (!func_001CE9C8(actor->anim)) {
            actor->unk175 = 0;
            func_00275280(((Actor151 *)D_0031BEB4.unk0)->unk2C, &mtx);
            func_001415B0(p->model, p->unk140);
            func_001414B0(p->model, 1, 0);
            if (!func_0014D398(actor, p, p->unk140, mtx.m[3])) {
                func_001410D8(actor, p->unk50, 1);
                func_00142EB0(p->model, 0, *p->unk54, D_002DAB30, p->unk88, 0.0f);
                p->state = 0x27;
            } else {
                p->state = 0x28;
            }
            break;
        }
    case 0x2B:
        if (!func_001CE9C8(actor->anim)) {
            actor->unk175 = 0;
            p->state = 0x26;
            func_001CE8E0(actor->anim, 1, p->unk4->a, p->unk4->b, p->unk4->c, 0.2f);
        }
        break;
    case 0x81:
        func_0014DFD0(actor, p);
        break;
    case 0x82:
        func_0014E0C0(actor, p);
        break;
    case 0x83:
        func_0014E120(actor, p);
        break;
    }
    func_0028C990(&mtx);
    copyVec(pos, actor->pos);
    pos[1] = 0.0f;
    func_00144150(p->unk160, &mtx, pos, p->unk140, p->unk14C);
    func_0014CCD8(actor, &mtx, p);
    func_00274ED8(actor->unk2C, &mtx, 1);
    if (actor->unk174)
        func_0014CFF0(actor, p);
}
