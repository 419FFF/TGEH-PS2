#include "common.h"

typedef struct { s32 start; s32 end; f32 rate; } Anim11D;
typedef struct {
    s32 state;
    Anim11D *anim4;
    Anim11D *anim8;
    Anim11D *animC;
    Anim11D *anim10;
    Anim11D *anim14;
    s32 *unk18;
    void *unk1C;
    char pad20[0x40];
    f32 range[2];
    f32 unk68;
    char pad6C[8];
    f32 unk74;
    f32 unk78;
    char pad7C[4];
    s32 unk80;
    s32 unk84;
    s32 unk88;
} Data11D;
typedef struct { s32 pad0[2]; void *unk8; } Sub20_11D;
typedef struct { char pad[0x2C]; void **unk2C; } Model11D;
typedef struct { char pad[0xE0]; void *unkE0; } Res11D;
typedef struct {
    char pad0[0xC];
    s32 unkC;
    u16 flags;
    char pad12[0xE];
    Sub20_11D *unk20;
    char pad24[8];
    Model11D *model;
    char pad30[0x30];
    s32 unk60;
    s32 unk64[13];
    void *unk98;
    char pad9C[0x74];
    Data11D *data;
    char pad114[0x3C];
    f32 pos[3];
    char pad15C[4];
    s32 attacker;
    char pad164[0x10];
    u8 hit;
    u8 unk175;
} Obj11D;
typedef struct { s32 msg; void *obj; f32 pos[3]; f32 vel[3]; } Event11D;

extern void func_0018F268(void);
extern void func_001CE058(void *, s32, s32, s32, f32, f32);
extern s32 func_001CE448(void *);
extern s32 func_001CE9C8(void *);
extern void func_001CE8E0(void *, s32, s32, s32, f32, f32);
extern char **func_001C8248(void *, char *, s32);
extern s32 func_00259C20(void *, char *);
extern void func_001B3A48(void *, s32, f32);
extern void func_001B3BC0(void *);
extern s32 func_00144600(void *, f32 *, f32, f32, s32, f32 *);
extern void func_0011DAA0(void *, void *);
extern void func_00275280(void *, f32 *);
extern void func_00101C90(void *, f32 *, s32, f32);
extern void func_001017B0(void *, s32, s32, f32);
extern void *spawnPuffOfSmoke(void *, void *);
extern void func_002756A8(void *, s32);
extern void func_00186FE8(void *, void *);
extern Res11D *func_0023FCD0(void *);
extern void func_00274298(void *, void *);
extern void func_00274660(void *, void *, s32);
extern void func_001C90B8(void *);
extern f32 func_00101060(void *);
extern long func_002565A0(f32);
extern void func_002D47E0(char *, s32, long);
extern void func_0011D140(void *);
extern f32 D_002DAB30;
extern char D_002E5DA8[];
extern char D_002E5DC8[];
extern char D_002E5DD8[];
extern char D_002E5DE8[];
extern void (*D_002FDC80)(Event11D *);

static inline void copyVec11D(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline void aim11D(Obj11D *obj, Data11D *d) {
    f32 m[16];
    func_00275280(obj->model, m);
    func_00101C90(obj, m, *d->unk18, d->unk68 / 3.0f);
}

void func_0011DC18(Obj11D *obj) {
    Data11D *d = obj->data;

    if (obj->unk60 == 0) {
        func_0018F268();
    }
    switch (d->state) {
    case 0:
        func_001CE058(d->unk1C, 1, 9, 0x1C, 12.0f, 0.0f);
        if (d->unk80 == -1) {
            d->unk80 = func_00259C20(obj->unk98, *func_001C8248(obj, D_002E5DA8, 1));
        }
        if (d->unk84 == -1) {
            d->unk84 = func_00259C20(obj->unk98, D_002E5DC8);
        }
        d->state = 1;
        func_001B3A48(obj, d->unk84, d->unk88 ? 0.0f : 80.0f);
        break;
    case 1:
        if (func_00144600(obj, d->range, 0.0f, 0.0f, 0x30, 0) & 2) {
            func_001CE058(d->unk1C, 1, 0x1D, 0x27, 24.0f, 0.1f);
            d->state = 4;
            func_001B3BC0(obj);
        }
        if (!func_001CE448(d->unk1C)) {
            func_001B3A48(obj, d->unk84, d->unk88 ? 0.0f : 80.0f);
            func_001CE058(d->unk1C, 1, 9, 0x1C, 12.0f, 0.0f);
        }
        break;
    case 2:
        func_0011DAA0(obj, d);
        func_001CE8E0(obj->unk64, 2, d->anim4->start, d->anim4->end, d->anim4->rate, 0.0f);
        d->state = 3;
        d->unk74 = 1.0f;
        break;
    case 3: {
        s32 ev;
        func_0011DAA0(obj, d);
        ev = func_00144600(obj, d->range, 0.0f, 0.0f, 0x31, 0);
        if (ev & 4) {
            d->state = 6;
        } else if (ev & 3) {
            d->unk74 = 1.0f;
        } else {
            d->unk74 -= D_002DAB30;
            if (d->unk74 <= 0.0f) {
                func_001CE058(d->unk1C, 1, 0, 8, 12.0f, 0.1f);
                d->state = 1;
            }
        }
        break;
    }
    case 4: {
        s32 ev;
        func_0011DAA0(obj, d);
        ev = func_00144600(obj, d->range, 0.0f, 0.0f, 0x31, 0);
        if (!func_001CE448(d->unk1C)) {
            func_001CE8E0(obj->unk64, 1, d->anim8->start, d->anim8->end, d->anim8->rate, 0.2f);
            d->state = 5;
        }
        if (ev & 4) {
            d->state = 6;
        }
        break;
    }
    case 5: {
        s32 ev;
        func_0011DAA0(obj, d);
        ev = func_00144600(obj, d->range, 0.0f, 0.0f, 0x31, 0);
        if (!func_001CE9C8(obj->unk64)) {
            d->state = 2;
        }
        if (ev & 4) {
            d->state = 6;
        }
        break;
    }
    case 6:
        func_0011DAA0(obj, d);
        func_001CE8E0(obj->unk64, 1, d->animC->start, d->animC->end, d->animC->rate, 0.2f);
        d->state = 7;
        break;
    case 7:
        func_0011DAA0(obj, d);
        aim11D(obj, d);
        if (!func_001CE9C8(obj->unk64)) {
            if (func_00144600(obj, d->range, 0.0f, 0.0f, 0x31, 0) & 4) {
                d->state = 6;
            } else {
                d->state = 2;
            }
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
        func_001CE8E0(obj->unk64, 1, d->anim14->start, d->anim14->end, d->anim14->rate, 0.2f);
        func_001017B0(obj->pos, 0, 0, (u32)(d->anim14->end - d->anim14->start) / d->anim14->rate);
        obj->flags |= 0x80;
        d->state = 10;
        break;
    case 10:
        if (!obj->unk175) {
            d->state = 11;
            spawnPuffOfSmoke(obj, obj);
            func_002756A8(obj->model, 0);
            d->unk74 = 0.0f;
            d->unk78 = 2.0f;
        }
        break;
    case 11:
        if (d->unk78 != -1.0f) {
            d->unk74 += D_002DAB30;
            if (d->unk78 < d->unk74) {
                Res11D *r;
                func_00186FE8(obj->model, obj);
                d->unk78 = -1.0f;
                r = func_0023FCD0(obj->unk20->unk8);
                func_00274298(obj->model, *obj->model->unk2C);
                func_00274660(r->unkE0, obj->model, 8);
                func_001C90B8(obj);
                obj->flags = (obj->flags | 0x100) & 0xFF7F;
            }
        }
        break;
    }
    if (d->unk88 && d->state == 1) {
        if (obj->hit) {
            f32 *h;
            func_001B3BC0(obj);
            obj->hit = 0;
            obj->attacker = 0;
            if (D_002FDC80) {
                Event11D e;
                f32 zero;
                zero = 0.0f;
                e.vel[2] = zero;
                e.vel[1] = zero;
                e.vel[0] = zero;
                copyVec11D(e.pos, obj->pos);
                e.msg = 0;
                e.obj = obj;
                D_002FDC80(&e);
            }
            h = (f32 *)func_001C8248(obj, D_002E5DD8, 0);
            if (h) {
                f32 dmg = func_00101060(obj);
                if (*h > -0.5f && dmg > 0.000001f) {
                    *h -= dmg;
                    func_002D47E0(D_002E5DE8, obj->unkC, func_002565A0(*h));
                    if (*h < 0.01f) {
                        func_0011D140(obj);
                        d->state = 9;
                        func_001017B0(obj->pos, 0, 0, -1.0f);
                        *h = 0.0f;
                    }
                }
            }
            if (d->state != 9) {
                func_001CE8E0(obj->unk64, 1, d->anim10->start, d->anim10->end, d->anim10->rate, 0.2f);
                d->state = 8;
                func_001017B0(obj->pos, 0, 0, -1.0f);
            }
        }
    } else {
        obj->hit = 0;
    }
}
