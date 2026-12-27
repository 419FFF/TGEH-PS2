#include "common.h"

typedef struct { s32 start; s32 end; f32 rate; } Anim157;
typedef struct {
    s32 state;
    Anim157 *anim4;
    Anim157 *anim8;
    Anim157 *animC;
    Anim157 *anim10;
    void *unk14;
    void *unk18;
    s32 *unk1C;
    f32 *unk20;
    char pad24[0x4C];
    f32 range[5];
    f32 unk84;
    f32 unk88;
    char pad8C[4];
    s32 unk90;
    s32 unk94;
    s32 unk98;
} Data157;
typedef struct { s32 pad0[2]; void *unk8; } Sub20_157;
typedef struct { char pad[0x2C]; void **unk2C; } Model157;
typedef struct { char pad[0xE0]; void *unkE0; } Res157;
typedef struct {
    char pad0[0xC];
    s32 unkC;
    u16 flags;
    char pad12[0xE];
    Sub20_157 *unk20;
    char pad24[8];
    Model157 *model;
    char pad30[0x30];
    s32 unk60;
    s32 unk64[13];
    void *unk98;
    char pad9C[0x74];
    Data157 *data;
    char pad114[0x3C];
    f32 pos[3];
    char pad15C[4];
    s32 attacker;
    char pad164[0x10];
    u8 hit;
    u8 unk175;
    char pad176[2];
    s32 unk178;
} Obj157;
typedef struct { s32 msg; void *obj; f32 pos[3]; f32 vel[3]; } Event157;

extern void func_0018F268(void);
extern void func_001CE058(void *, s32, s32, s32, f32, f32);
extern f32 func_001CE368(void *);
extern s32 func_001CE448(void *);
extern s32 func_001CE9C8(void *);
extern void func_001CE8E0(void *, s32, s32, s32, f32, f32);
extern void func_001CE280(void *);
extern char **func_001C8248(void *, char *, s32);
extern s32 func_00259C20(void *, char *);
extern void func_001B3A48(void *, s32, f32);
extern void func_001B3BC0(void *);
extern s32 func_00144600(void *, f32 *, f32, f32, s32, f32 *);
extern s32 func_0014CDF0(void *);
extern void func_0014CF30(void *);
extern void func_00157620(void *, void *);
extern void func_0018A800(u32, void *, s32, f32);
extern void func_0018A990(void *);
extern void func_00275280(void *, f32 *);
extern void func_00101C90(void *, f32 *, s32, f32);
extern void func_001017B0(void *, s32, s32, f32);
extern void *spawnPuffOfSmoke(void *, void *);
extern void func_002756A8(void *, s32);
extern void func_00186FE8(void *, void *);
extern Res157 *func_0023FCD0(void *);
extern void func_00274298(void *, void *);
extern void func_00274660(void *, void *, s32);
extern void func_001C90B8(void *);
extern f32 func_00101060(void *);
extern long func_002565A0(f32);
extern void func_002D47E0(char *, s32, long);
extern void func_0011D140(void *);
extern f32 D_002DAB30;
extern char D_002E90A8[];
extern char D_002E90C8[];
extern char D_002E90D0[];
extern char D_002E90E0[];
extern void (*D_002FDC80)(Event157 *);

static inline void copyVec157(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline void aim157(Obj157 *obj, Data157 *d) {
    f32 m[16];
    func_00275280(obj->model, m);
    func_00101C90(obj, m, *d->unk1C, 15.0f);
}

void func_00157798(Obj157 *obj) {
    Data157 *d = obj->data;

    if (obj->unk60 == 0) {
        func_0018F268();
    }
    switch (d->state) {
    case 0:
        func_001CE058(d->unk14, 2, 0, 0xB, 12.0f, 0.0f);
        if (d->unk90 == -1) {
            d->unk90 = func_00259C20(obj->unk98, *func_001C8248(obj, D_002E90A8, 0));
        }
        if (d->unk94 == -1) {
            d->unk94 = func_00259C20(obj->unk98, D_002E90C8);
        }
        d->unk98 = 0;
        d->state = 1;
        func_001B3A48(obj, d->unk94, 0.0f);
        break;
    case 1:
        if (func_00144600(obj, d->range, 0.0f, 0.0f, 0x30, 0) & 2) {
            f32 frame = 12.0f;
            if (d->unk98) {
                frame = func_001CE368(d->unk14);
            }
            func_001CE058(d->unk14, 1, (u32)(frame + 0.5f), 0xFFFF, 24.0f, 0.0f);
            d->state = 2;
            func_001B3BC0(obj);
        }
        if (d->unk98 && !func_001CE448(d->unk14)) {
            d->unk98 = 0;
            func_001B3A48(obj, d->unk94, 0.0f);
            func_001CE058(d->unk14, 2, 0, 0xB, 12.0f, 0.0f);
        }
        break;
    case 2:
        func_00157620(obj, d);
        if (!func_001CE448(d->unk18) && !func_001CE448(d->unk14)) {
            func_001CE8E0(obj->unk64, 2, d->anim4->start, d->anim4->end, d->anim4->rate, 0.0f);
            d->state = 3;
        }
        d->unk84 = 4.0f;
        break;
    case 3: {
        s32 ev;
        func_00157620(obj, d);
        ev = func_00144600(obj, d->range, 0.0f, 0.0f, 0x31, 0);
        if ((ev & 4) && func_0014CDF0(obj)) {
            d->state = 6;
        } else if (ev & 3) {
            d->unk84 = 4.0f;
        } else {
            d->unk84 -= D_002DAB30;
            if (d->unk84 <= 0.0f) {
                func_001CE058(d->unk14, 4, 0xC, 0xFFFF, 24.0f, 0.0f);
                d->state = 1;
                d->unk98 = 1;
            }
        }
        break;
    }
    case 4:
        func_00157620(obj, d);
        func_001CE8E0(obj->unk64, 1, d->anim8->start, d->anim8->end, d->anim8->rate, 0.2f);
        func_0018A800(0xFF00FF00, obj, d->unk94, (u32)(d->anim8->end - d->anim8->start) / d->anim8->rate);
        d->state = 5;
        break;
    case 5: {
        s32 ev;
        func_00157620(obj, d);
        ev = func_00144600(obj, d->range, 0.0f, 0.0f, 0x31, 0);
        if (!func_001CE9C8(obj->unk64)) {
            if (ev & 4) {
                d->state = 6;
            } else {
                func_001CE280(d->unk18);
                d->state = 2;
                func_0014CF30(obj);
            }
        }
        break;
    }
    case 6:
        func_00157620(obj, d);
        func_001CE058(d->unk18, 1, 0, 3, 24.0f, 0.0f);
        d->state = 7;
        d->unk84 = *d->unk20;
        break;
    case 7:
        aim157(obj, d);
        func_00157620(obj, d);
        d->unk84 -= D_002DAB30;
        if (d->unk84 <= 0.0f) {
            d->state = 4;
        }
        if (!func_001CE448(d->unk18)) {
            func_001CE058(d->unk18, 2, 4, 0x2F, 24.0f, 0.0f);
        }
        break;
    case 8:
        if (!func_001CE9C8(obj->unk64)) {
            obj->hit = 0;
            obj->attacker = 0;
            obj->unk175 = 0;
            d->state = 4;
        }
        break;
    case 9:
        func_001CE8E0(obj->unk64, 1, d->anim10->start, d->anim10->end, d->anim10->rate, 0.2f);
        func_001017B0(obj->pos, 1, 1, (u32)(d->anim10->end - d->anim10->start) / d->anim10->rate);
        obj->flags |= 0x80;
        d->state = 10;
        break;
    case 10:
        if (!obj->unk175) {
            d->state = 11;
            spawnPuffOfSmoke(obj, obj);
            func_002756A8(obj->model, 0);
            d->unk84 = 0.0f;
            d->unk88 = 2.0f;
        }
        break;
    case 11:
        if (d->unk88 != -1.0f) {
            d->unk84 += D_002DAB30;
            if (d->unk88 < d->unk84) {
                Res157 *r;
                func_00186FE8(obj->model, obj);
                d->unk88 = -1.0f;
                r = func_0023FCD0(obj->unk20->unk8);
                func_00274298(obj->model, *obj->model->unk2C);
                func_00274660(r->unkE0, obj->model, 8);
                func_001C90B8(obj);
                obj->flags = (obj->flags | 0x100) & 0xFF7F;
            }
        }
        break;
    }
    if (d->state != 7) {
        if (obj->hit) {
            f32 *h;
            f32 dmg;
            obj->hit = 0;
            obj->attacker = 0;
            func_0014CF30(obj);
            func_0018A990(obj);
            func_001B3BC0(obj);
            if (D_002FDC80) {
                Event157 e;
                f32 zero;
                zero = 0.0f;
                e.vel[2] = zero;
                e.vel[1] = zero;
                e.vel[0] = zero;
                copyVec157(e.pos, obj->pos);
                e.msg = obj->attacker;
                e.obj = obj;
                D_002FDC80(&e);
            }
            dmg = func_00101060(obj);
            h = (f32 *)func_001C8248(obj, D_002E90D0, 0);
            if (h) {
                if (*h > -0.5f && dmg > 0.000001f) {
                    *h -= dmg;
                    func_002D47E0(D_002E90E0, obj->unkC, func_002565A0(*h));
                    if (*h < 0.01f) {
                        func_0011D140(obj);
                        d->state = 9;
                        func_001017B0(obj->pos, 0, 0, -1.0f);
                        *h = 0.0f;
                    }
                }
            }
            if (d->state != 9 && (dmg != 0.0f || obj->unk178 != 9)) {
                func_001CE8E0(obj->unk64, 1, d->animC->start, d->animC->end, d->animC->rate, 0.2f);
                d->state = 8;
                func_001017B0(obj->pos, 0, 0, -1.0f);
            }
        }
    } else {
        obj->hit = 0;
    }
}
