#include "common.h"

typedef struct { u8 pad[0x2C]; s32 *unk2C; } Model19;
typedef struct { u8 pad[0x24]; u8 pending; u8 pad25[3]; s32 type; } Hit19;
typedef struct Obj19 {
    u8 pad0[0x10]; u16 flags; u8 pad12[0xE]; s32 *unk20; u8 pad24[8]; Model19 *model; u8 pad30[0x34]; u8 anim64[0x34];
    void *unk98; u8 pad9C[0x4C]; f32 pos[3]; u8 padF4[0x1C]; void *unk110; u8 pad114[0x3C]; Hit19 hit;
} Obj19;
typedef struct { u8 pad[0x604]; s32 unk604; u8 pad608[4]; f32 unk60C; u8 pad610[4]; f32 unk614; } Mover19;
typedef struct { s32 x, y; f32 z; } Vec19;
typedef struct {
    s32 state; u8 sub4[0x50]; Vec19 *unk54; f32 *unk58; u8 pad5C[0x10]; Mover19 *unk6C; u8 sense70[8]; f32 unk78;
    u8 pad7C[0xC]; f32 unk88; f32 unk8C; u8 pad90[0x14]; s32 unkA4; u8 padA8[0x91]; u8 unk139; u8 pad13A[2];
    f32 unk13C; u8 pad140[4]; f32 unk144[3]; f32 unk150[3]; f32 unk15C; f32 unk160; f32 unk164;
    u8 pad168[0x100]; void *anim268; void *anim26C; void *anim270; void *anim274; void *anim278;
    Obj19 *unk27C; void *unk280; f32 timer; s32 unk288;
} State19;
typedef struct { u8 pad[0x2C]; Model19 *model; u8 pad30[0xB8]; f32 pos[3]; u8 padF4[0x5C]; u8 hit[0x10]; Obj19 *attacker; u8 pad164[8]; f32 damage; u8 pad170[4]; u8 pending; u8 pad175[3]; s32 unk178; } Player19;
typedef struct { u8 pad[0xE0]; void *unkE0; } Sys19;
extern char D_002E58F0[], D_002E58F8[];
extern f32 D_002DAB30;
extern s32 func_00101050(s32);
extern void func_001017B0(Hit19 *, s32, s32, f32);
extern void func_00118FF0(Obj19 *);
extern void func_00119028(Obj19 *);
extern s32 func_001248A8(f32 *, s32, s32, f32, f32);
extern void func_001414B0(Mover19 *, s32, s32);
extern void func_00141570(Mover19 *, f32 *);
extern void func_001415B0(Mover19 *, f32 *);
extern s32 func_00141A28(Mover19 *, f32 *);
extern void func_00142EB0(Mover19 *, s32, f32, f32, f32, f32);
extern f32 func_00143E10(f32, f32);
extern void func_00144150(f32 *, f32 *, f32 *, f32 *, f32);
extern s32 func_00144600(Obj19 *, void *, s32, f32, f32, s32);
extern void func_0014C838(Obj19 *, void *);
extern void func_0014C870(Obj19 *, void *);
extern void func_0014CCD8(Obj19 *, f32 *, void *);
extern s32 func_0014CDF0(Obj19 *);
extern void func_0014CF30(Obj19 *);
extern void func_0014CFF0(Obj19 *, void *);
extern s32 func_0014D7B8(Obj19 *, void *, Mover19 *);
extern void func_00153D08(Obj19 *, void *);
extern s32 spawnPuffOfSmoke(Obj19 *, Obj19 *);
extern void func_00186FE8(Model19 *, Obj19 *);
extern void func_0018A800(u32, Obj19 *, f32, s32);
extern void func_0018A990(Obj19 *);
extern f32 *func_001C8248(Obj19 *, char *, s32);
extern void func_001C90B8(Obj19 *);
extern void func_001CE058(void *, s32, s32, s32, f32, f32);
extern void func_001CE280(void *);
extern s32 func_001CE448(void *);
extern void func_001CE8E0(void *, s32, s32, s32, f32, f32);
extern s32 func_001CE9C8(void *);
extern Sys19 *func_0023FCD0(s32);
extern s32 func_00259C20(void *, char *);
extern void func_00260138(void *);
extern void func_00260150(void *);
extern void func_00274298(Model19 *, s32);
extern void func_00274660(void *, Model19 *, s32);
extern void func_00274ED8(Model19 *, f32 *, s32);
extern void func_00275280(Model19 *, f32 *);
extern void func_002756A8(Model19 *, s32);
extern void func_0028C990(f32 *);
extern void func_0028D740(void *, f32 *, f32 *);
extern void func_002C5700(void *, s32, s32);

#define PL ((Player19 *)D_0031BEB4.unk0)

static inline void copy19(f32 *d, f32 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void func_00119200(Obj19 *obj)
{
    State19 *s = obj->unk110;
    Hit19 *hit;
    f32 m[16];
    f32 vec[4];

    if (s->unk288 == -1) s->unk288 = func_00259C20(obj->unk98, D_002E58F0);
    if (s->state == 0) {
        switch (s->unkA4) {
        case 0x32:
            if (s->unk27C != 0) {
                f32 old = s->unk78;
                s32 r;
                s->unk78 = old * 2.5f;
                r = func_00144600(obj, s->sense70, 0x21, 0.0f, s->unk88, 0);
                s->unk78 = old;
                if (r & 4) s->state = 1;
            }
            break;
        case 0x39:
            if (s->unk280 != 0) func_00260150(s->unk280);
            break;
        case 0x81:
            if (s->unk280 != 0) func_00260150(s->unk280);
            s->state = 9;
            break;
        }
    }
    hit = &obj->hit;
    if (hit->pending) {
        s32 t = hit->type;
        if (t == 5) {
            if ((u32)(s->state - 3) >= 2) {
                s->state = 3;
            } else {
                func_001CE058(s->anim274, 1, 0xF, 0xFFFF, 24.0f, 0.2f);
                s->state = t;
            }
            hit->pending = 0;
        }
    }
    switch (s->state) {
    case 3:
        if (s->unk280 != 0) func_00260150(s->unk280);
        func_0014CF30(obj);
        func_001CE058(s->anim26C, 1, 0, 0xFFFF, 24.0f, 0.2f);
        func_001CE280(s->anim270);
        s->state = 4;
        s->timer = 4.0f;
        func_00119028(obj);
        func_0018A800(0xFF00FF00, obj, s->timer, s->unk288);
        break;
    case 4:
        s->timer -= D_002DAB30;
        if (s->timer <= 0.0f) {
            func_001CE058(s->anim274, 1, 0, 0xFFFF, 24.0f, 0.2f);
            s->state = 5;
        } else if (func_001CE448(s->anim26C) == 0 && func_001CE448(s->anim270) == 0) {
            func_001CE058(s->anim270, 2, 0, 0xFFFF, 24.0f, 0.0f);
        }
        break;
    case 5:
        func_00118FF0(obj);
        s->state = 6;
        break;
    case 6:
        if (func_001CE448(s->anim274) == 0) {
            s->state = 0;
            s->unkA4 = 0x33;
        }
        break;
    case 1:
        func_001CE058(s->anim268, 1, 0, 0xFFFF, 12.0f, 0.2f);
        func_00260138(s->unk280);
        s->timer = 0.0f;
        s->state = 2;
        break;
    case 2:
        if (func_001CE448(s->anim268) == 0) {
            func_00260150(s->unk280);
            func_0014CF30(obj);
            func_0014C838(obj, s->sub4);
            s->state = 7;
        } else {
            s32 pp = D_0031BEB4.unk0;
            s->timer += D_002DAB30;
            if (func_00101050(pp) == 0) {
                f32 r;
                f32 one;
                func_00275280(s->unk27C->model, m);
                one = 1.0f;
                if (s->timer >= one) r = one;
                else r = s->timer;
                if (func_001248A8(&m[12], D_0031BEB4.unk0, 0, r * 200.0f + 50.0f, 50.0f)) {
                    f32 m2[16];
                    f32 *p;
                    Player19 *pl;
                    func_002C5700(PL->hit, 0, 0x2C);
                    PL->pending = 1;
                    pl = PL;
                    pl->unk178 = 10;
                    pl->attacker = obj;
                    copy19(vec, pl->pos);
                    func_00275280(pl->model, m2);
                    func_0028D740(PL->hit, vec, m2);
                    p = func_001C8248(obj, D_002E58F8, 0);
                    if (p != 0) PL->damage = *p;
                }
            }
        }
        break;
    case 7:
        s->unk6C->unk604 = 0;
        s->unk15C = 0.0f;
        s->unk160 = 3.0f;
        func_00141570(s->unk6C, s->unk144);
        func_001415B0(s->unk6C, s->unk144);
        func_001414B0(s->unk6C, 1, 0);
        func_00275280(PL->model, m);
        if (func_00141A28(s->unk6C, &m[12]) != 0) {
            func_0014C838(obj, s->sub4);
            s->state = 0;
            s->unkA4 = 0x33;
            func_00153D08(obj, s->sub4);
            break;
        }
        func_00142EB0(s->unk6C, 0, *s->unk58, D_002DAB30, s->unk8C, 10.0f);
        s->state = 8;
    case 8:
        s->unk15C += D_002DAB30;
        if (s->unk160 <= s->unk15C) {
            if (func_0014CDF0(obj) != 0) {
                func_0014C838(obj, s->sub4);
                s->state = 0;
                s->unkA4 = 0x31;
                func_00153D08(obj, s->sub4);
            } else {
                func_0014C838(obj, s->sub4);
                s->state = 0;
                s->unkA4 = 0x33;
                func_00153D08(obj, s->sub4);
            }
        } else {
            if (func_001CE9C8(obj->anim64) == 0) {
                func_001CE8E0(obj->anim64, 2, s->unk54->x, s->unk54->y, s->unk54->z, 0.2f);
            }
            switch (func_0014D7B8(obj, s->sub4, s->unk6C)) {
            case 2:
                func_00141570(s->unk6C, s->unk144);
                func_001415B0(s->unk6C, s->unk144);
                func_001414B0(s->unk6C, 1, 0);
                func_00275280(PL->model, m);
                if (func_00141A28(s->unk6C, &m[12]) == 0) {
                    func_00142EB0(s->unk6C, 0, *s->unk58, D_002DAB30, s->unk8C, 10.0f);
                } else {
                    func_0014CF30(obj);
                    func_0014C838(obj, s->sub4);
                    s->state = 0;
                    s->unkA4 = 0x33;
                }
                break;
            case 3:
                s->state = 0;
                s->unkA4 = 0x80;
                s->unk13C = func_00143E10(s->unk6C->unk60C, s->unk6C->unk614);
                s->unk139 = 1;
                break;
            }
            func_0014C870(obj, s->sub4);
        }
        break;
    case 9:
        obj->flags |= 0x80;
        func_001CE058(s->anim278, 1, 0, 0xFFFF, 18.0f, 0.0f);
        func_001017B0(&obj->hit, 0, 0, -1.0f);
        s->state = 10;
        break;
    case 10:
        if (func_001CE448(s->anim278) == 0) {
            s->state = 11;
            spawnPuffOfSmoke(obj, obj);
            func_002756A8(obj->model, 0);
            s->timer = 2.0f;
        }
        break;
    case 11:
        if (s->timer != -1.0f) {
            s->timer -= D_002DAB30;
            if (s->timer <= 0.0f) {
                Sys19 *r;
                func_00186FE8(obj->model, obj);
                s->timer = -1.0f;
                r = func_0023FCD0(obj->unk20[2]);
                func_00274298(obj->model, *obj->model->unk2C);
                func_00274660(r->unkE0, obj->model, 8);
                func_001C90B8(obj);
                obj->flags = (obj->flags | 0x100) & ~0x80;
            }
        }
        break;
    case 0:
        func_00153D08(obj, s->sub4);
        break;
    }
    if (s->state != 0) {
        func_0028C990(m);
        copy19(vec, obj->pos);
        vec[1] = 0.0f;
        func_00144150(m, vec, s->unk144, s->unk150, s->unk164);
        func_0014CCD8(obj, m, s->sub4);
        func_00274ED8(obj->model, m, 1);
        if (hit->pending) {
            func_0014CFF0(obj, s->sub4);
            func_00118FF0(obj);
            func_0018A990(obj);
            s->state = 0;
        }
    }
}
