#include "common.h"

typedef struct { f32 x, y, z; } V3_12C;
typedef struct { f32 m[8]; V3_12C r2; f32 w2; V3_12C t; f32 w; } M4_12C;
typedef struct { s32 start; s32 end; f32 rate; } Anim12C;
typedef struct { s32 type; void *model; s32 unk8; } Ent12C;
typedef struct { Ent12C items[201]; s32 count; } List12C;
typedef struct {
    s32 type;
    V3_12C move;
    char pad10[0xC];
    V3_12C unk1C;
    V3_12C unk28;
    char pad34[0xC];
    s32 flags;
    char pad44[0xC];
    M4_12C mtx;
    char pad90[0xB8];
    void *cb;
    void *list;
    char pad150[0x10];
} Params12C;
typedef union { Params12C r; V3_12C v; } Work12C;
typedef struct {
    s32 state;
    char pad4[0xC];
    M4_12C mtx;
    char pad50[0x4C];
    f32 unk9C;
    char padA0[0x1C];
    V3_12C unkBC;
    V3_12C unkC8;
    char padD4[0xC];
    V3_12C unkE0;
    V3_12C unkEC;
    V3_12C unkF8;
    char pad104[0x160];
    void *unk264;
    char pad268[0xD8];
    M4_12C mtx340;
    f32 unk380;
    u32 sub;
    char pad388[8];
    M4_12C mtx390;
    s8 unk3D0;
    f32 unk3D4;
    f32 unk3D8;
    V3_12C unk3DC;
    char pad3E8[8];
    M4_12C mtx3F0;
    char pad430[8];
    f32 unk438;
} Data12C;
typedef struct {
    char pad0[0x2C];
    void *model;
    char pad30[0x34];
    s32 unk64[13];
    char pad98[0x50];
    V3_12C posE8;
    V3_12C posF4;
} Obj12C;
typedef struct { char pad0[0x10]; s16 unk10; char pad12[6]; } Entry12C;
typedef struct { char pad0[0x10]; Entry12C *entries; } Table12C;
typedef struct { char pad0[0x13]; u8 unk13; } Ref12C;

extern void *D_0031BF68;
extern Ref12C *D_0031BF6C;
extern f32 D_002DAB30;
extern Table12C *D_0031BEC4;
extern s32 D_003279B8, D_003279BC, D_003279D8, D_00327A04;
extern List12C D_00300B08;
extern V3_12C D_00300100;
extern s32 D_00301B40;
extern char D_002E6508[], D_002E67B0[], D_002E67F0[], D_002E6810[], D_002E6850[], D_002E6CA8[], D_002E6CC8[], D_002E6CE8[];
extern char D_002E6D00[], D_002E6D18[], D_002E6D38[], D_002E6D58[], D_002E6D78[], D_002E6D90[];

extern void func_00275300(void *, M4_12C **);
extern f32 func_0028BE18(V3_12C *, V3_12C *);
extern f32 func_0028BE78(V3_12C *, V3_12C *);
extern void func_0012BFB0(M4_12C *, M4_12C *, M4_12C *);
extern void func_00274ED8(void *, M4_12C *, s32);
extern void func_002751D8(void *);
extern void func_002C5700(void *, s32, u32);
extern void func_00123F20(void);
extern void func_00173830(Obj12C *, M4_12C *, Params12C *);
extern void func_00275280(void *, M4_12C *);
extern void func_0028BAC8(V3_12C *, V3_12C *, V3_12C *);
extern void func_0028D7F8(V3_12C *, M4_12C *);
extern s32 func_002736C0(void *, M4_12C *, V3_12C *, M4_12C *);
extern s32 func_001CE6E0(void *);
extern Anim12C *func_001C8248(Obj12C *, char *, s32);
extern void func_001CE058(void *, s32, s32, s32, f32, f32);
extern s32 func_001CE448(void *);
extern void func_0028D510(M4_12C *, V3_12C *, M4_12C *);
extern void func_0028BA40(V3_12C *, void *);
extern void func_0015EC80(s32 *);
extern void func_001CE8E0(void *, s32, s32, s32, f32, f32);
extern void func_0028D5A8(V3_12C *, M4_12C *);
extern s32 func_001CE9C8(void *);
extern f32 func_001CE968(void *);
extern void func_0028C810(M4_12C *, M4_12C *);
extern void func_0028DA90(M4_12C *, f32);
extern void func_0028C700(M4_12C *, M4_12C *);
extern void func_0028C328(V3_12C *, f32);
extern void func_0028BB50(V3_12C *, V3_12C *);

static inline void copyV12C(V3_12C *d, V3_12C *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
static inline void setV12C(V3_12C *v, f32 x, f32 y, f32 z) { v->x = x; v->z = z; v->y = y; }
static inline void copyM12C(M4_12C *d, M4_12C *s) {
    d->m[0] = s->m[0]; d->m[1] = s->m[1]; d->m[2] = s->m[2]; d->m[3] = s->m[3];
    d->m[4] = s->m[4]; d->m[5] = s->m[5]; d->m[6] = s->m[6]; d->m[7] = s->m[7];
    d->r2.x = s->r2.x; d->r2.y = s->r2.y; d->r2.z = s->r2.z; d->w2 = s->w2;
    d->t.x = s->t.x; d->t.y = s->t.y; d->t.z = s->t.z; d->w = s->w;
}

void func_0012C048(Obj12C *obj, Data12C *d) {
    M4_12C *m;
    Params12C p;
    Anim12C *a;

    func_00275300(D_0031BF68, &m);
    if (func_0028BE18(&m->t, &d->mtx3F0.t) > 0.1f || func_0028BE78(&m->r2, &d->mtx3F0.r2) < 0.999f) {
        f32 oldY;
        if (!D_0031BF6C) {
            d->state = 2;
            return;
        }
        oldY = d->mtx.t.y;
        func_0012BFB0(&d->mtx, &d->mtx3F0, m);
        func_0012BFB0(&d->mtx340, &d->mtx3F0, m);
        func_0012BFB0(&d->mtx390, &d->mtx3F0, m);
        copyM12C(&d->mtx3F0, m);
        func_00274ED8(obj->model, &d->mtx, 1);
        d->unk438 += d->mtx.t.y - oldY;
    }
    if (d->unk380 != -1.0f) {
        d->unk380 += D_002DAB30;
        if (d->unk380 > 0.25f) {
            d->unk380 = -1.0f;
        }
    }
    func_002C5700(&p, 0, 0x160);
    p.type = 4;
    copyV12C(&p.unk1C, &d->unkBC);
    copyV12C(&p.unk28, &d->unkC8);
    p.cb = func_00123F20;
    p.list = &D_00300B08;
    func_00173830(obj, &d->mtx, &p);
    if ((p.flags ^ 1) & 1) {
        d->unk9C = 0.0f;
        d->state = 2;
        D_0031BF68 = 0;
        return;
    }
    switch (d->sub) {
    case 0:
        if (d->unk380 == -1.0f) {
            if (D_0031BEC4->entries[D_00327A04].unk10) {
                d->sub = 8;
            } else {
                f32 v = *(f32 *)&D_0031BEC4->entries[D_003279BC];
                f32 x;
                if (v < -0.5f) {
                    d->unk9C = 0.0f;
                    d->state = 2;
                    D_0031BF68 = 0;
                    return;
                }
                if (D_0031BEC4->entries[D_003279D8].unk10 || v > 0.5f) {
                    s32 ok = 1;
                    if (D_0031BF6C && D_0031BF6C->unk13 == 0x51) {
                        ok = 0;
                    }
                    if (ok) {
                        M4_12C om;
                        V3_12C pos;
                        V3_12C p2;
                        M4_12C im;
                        s32 i;

                        copyV12C(&pos, &obj->posF4);
                        func_00275280(obj->model, &om);
                        func_0028BAC8(&p2, &obj->posE8, &d->unkE0);
                        p2.y += 15.0f;
                        func_0028D7F8(&p2, &om);
                        copyV12C(&om.t, &p2);
                        for (i = 0; i != D_00300B08.count; i++) {
                            if (D_00300B08.items[i].model) {
                                func_00275280(D_00300B08.items[i].model, &im);
                                if (func_002736C0(D_00300B08.items[i].model, &om, &pos, &im)) {
                                    ok = 0;
                                    break;
                                }
                            }
                        }
                        if (ok) {
                            d->sub = 1;
                        }
                    }
                }
                x = *(f32 *)&D_0031BEC4->entries[D_003279B8];
                d->unk3D0 = 0;
                if (x > 0.5f) {
                    d->unk3D0 = 0x72;
                }
                if (x < -0.5f) {
                    d->unk3D0 = 0x6C;
                }
                if (d->unk3D0) {
                    d->sub = 3;
                }
            }
        }
        break;
    case 1:
        if (func_001CE6E0(d->unk264)) {
            a = func_001C8248(obj, D_002E6850, 0);
            func_001CE058(d->unk264, 1, a->start, a->end, a->rate, 0.0f);
            d->sub = 2;
        }
        break;
    case 2: {
        M4_12C om;
        if (!func_001CE448(d->unk264)) {
            func_0028D510(&om, &d->unkE0, &d->mtx);
            func_0028BA40(&d->mtx.t, &om);
            func_00274ED8(obj->model, &d->mtx, 1);
            func_002751D8(obj->model);
            func_0015EC80(&D_00301B40);
            a = func_001C8248(obj, D_002E6508, 0);
            func_001CE8E0(obj->unk64, 2, a->start, a->end, a->rate, 0.0f);
            d->state = 2;
            D_0031BF68 = 0;
            d->unk9C = 0.0f;
        }
        break;
    }
    case 3: {
        M4_12C om;
        Params12C q;

        if (d->unk3D0 == 0x6C) {
            a = func_001C8248(obj, D_002E6CA8, 0);
        } else {
            a = func_001C8248(obj, D_002E6CC8, 0);
        }
        if (a) {
            if (d->unk3D0 == 0x6C) {
                copyV12C(&D_00300100, &d->unkEC);
            } else {
                copyV12C(&D_00300100, &d->unkF8);
            }
            copyV12C(&d->unk3DC, &D_00300100);
            func_0028D5A8(&D_00300100, &d->mtx);
            copyM12C(&om, &d->mtx);
            func_0028BA40(&om.t, &D_00300100);
            func_002C5700(&q, 0, 0x160);
            q.type = 4;
            setV12C(&D_00300100, 0.0f, 0.1f, 0.0f);
            copyV12C(&q.move, &D_00300100);
            copyV12C(&q.unk1C, &d->unkBC);
            copyV12C(&q.unk28, &d->unkC8);
            q.cb = func_00123F20;
            q.list = &D_00300B08;
            func_00173830(obj, &om, &q);
            if (q.flags & 1) {
                func_001CE8E0(obj->unk64, 1, a->start, a->end, a->rate, 0.0f);
                d->sub = 4;
            } else {
                d->sub = 0;
            }
        }
        break;
    }
    case 4:
        if (!func_001CE9C8(obj->unk64)) {
            if (d->unk3D0 == 0x6C) {
                a = func_001C8248(obj, D_002E67F0, 0);
                copyV12C(&D_00300100, &d->unkEC);
            } else {
                a = func_001C8248(obj, D_002E6810, 0);
                copyV12C(&D_00300100, &d->unkF8);
            }
            func_001CE8E0(obj->unk64, 1, a->start, a->end, a->rate, 0.0f);
            d->sub = 5;
        }
        break;
    case 5: {
        M4_12C om;
        Work12C u;

        if (d->unk3D0 == 0x6C) {
            copyV12C(&D_00300100, &d->unkEC);
        } else {
            copyV12C(&D_00300100, &d->unkF8);
        }
        copyV12C(&d->unk3DC, &D_00300100);
        func_0028D5A8(&D_00300100, &d->mtx);
        copyM12C(&om, &d->mtx);
        func_0028BA40(&om.t, &D_00300100);
        func_002C5700(&u.r, 0, 0x160);
        u.r.type = 0xC;
        setV12C(&D_00300100, 0.0f, 0.1f, 0.0f);
        copyV12C(&u.r.move, &D_00300100);
        copyV12C(&u.r.unk1C, &d->unkBC);
        copyV12C(&u.r.unk28, &d->unkC8);
        u.r.cb = func_00123F20;
        u.r.list = &D_00300B08;
        func_00173830(obj, &om, &u.r);
        if (u.r.flags & 1) {
            copyM12C(&d->mtx390, &u.r.mtx);
            d->sub = 6;
            if (d->unk3D0 == 0x6C) {
                a = func_001C8248(obj, D_002E6CE8, 0);
            } else {
                a = func_001C8248(obj, D_002E6D00, 0);
            }
            d->unk3D4 = (u32)a->start;
            d->unk3D8 = (u32)a->end;
        } else {
            a = func_001C8248(obj, D_002E67B0, 0);
            func_001CE8E0(obj->unk64, 2, a->start, a->end, a->rate, 0.0f);
            d->sub = 0;
        }
        break;

    case 6: {
        s32 done = 0;
        f32 cur;
        f32 t;

        cur = func_001CE968(obj->unk64);
        if (cur < d->unk3D4) {
            t = 0.0f;
        } else if (d->unk3D8 < cur) {
            t = 1.0f;
        } else {
            t = (cur - d->unk3D4) / (d->unk3D8 - d->unk3D4);
        }
        copyM12C(&om, &d->mtx390);
        func_0028C810(&om, &d->mtx340);
        func_0028DA90(&om, t);
        copyM12C(&d->mtx, &d->mtx340);
        func_0028C700(&d->mtx, &om);
        copyV12C(&u.v, &d->unk3DC);
        func_0028C328(&u.v, t);
        func_0028D5A8(&u.v, &d->mtx390);
        func_0028BB50(&d->mtx.t, &u.v);
        if (!func_001CE9C8(obj->unk64)) {
            f32 x;
            copyM12C(&d->mtx340, &d->mtx390);
            copyM12C(&d->mtx, &d->mtx340);
            func_00274ED8(obj->model, &d->mtx, 1);
            func_002751D8(obj->model);
            x = *(f32 *)&D_0031BEC4->entries[D_003279B8];
            if (d->unk3D0 == 0x6C) {
                if (x >= 0.0f) {
                    done = 1;
                }
            } else if (x <= 0.0f) {
                done = 1;
            }
            if (!done) {
                if (d->unk3D0 == 0x6C) {
                    a = func_001C8248(obj, D_002E67F0, 0);
                    copyV12C(&D_00300100, &d->unkEC);
                } else {
                    a = func_001C8248(obj, D_002E6810, 0);
                    copyV12C(&D_00300100, &d->unkF8);
                }
                func_001CE8E0(obj->unk64, 1, a->start, a->end, a->rate, 0.0f);
                d->sub = 5;
            } else {
                if (d->unk3D0 == 0x6C) {
                    a = func_001C8248(obj, D_002E6D18, 0);
                    if (a) {
                        func_001CE8E0(obj->unk64, 1, a->start, a->end, a->rate, 0.0f);
                    }
                } else {
                    a = func_001C8248(obj, D_002E6D38, 0);
                    if (a) {
                        func_001CE8E0(obj->unk64, 1, a->start, a->end, a->rate, 0.0f);
                        d->sub = 7;
                    }
                }
                d->sub = 7;
            }
        }
        break;
    }
    }
    case 7:
        if (!func_001CE9C8(obj->unk64)) {
            a = func_001C8248(obj, D_002E67B0, 0);
            func_001CE8E0(obj->unk64, 2, a->start, a->end, a->rate, 0.0f);
            d->sub = 0;
        }
        break;
    case 8: {
        f32 *h;
        a = func_001C8248(obj, D_002E6D58, 0);
        h = (f32 *)func_001C8248(obj, D_002E6D78, 0);
        func_001CE8E0(obj->unk64, 1, a->start, (s32)*h, a->rate, 0.2f);
        d->sub = 9;
        break;
    }
    case 9:
        if (!func_001CE9C8(obj->unk64) && *(f32 *)&D_0031BEC4->entries[D_00327A04] == 0.0f) {
            f32 *h;
            a = func_001C8248(obj, D_002E6D58, 0);
            h = (f32 *)func_001C8248(obj, D_002E6D78, 0);
            func_001CE8E0(obj->unk64, 1, (s32)*h, a->end, a->rate, 0.0f);
            d->sub = 10;
        }
        break;
    case 10:
        if (!func_001CE9C8(obj->unk64)) {
            a = func_001C8248(obj, D_002E6D90, 0);
            func_001CE8E0(obj->unk64, 1, a->start, a->end, a->rate, 0.2f);
            d->sub = 0;
        }
        break;
    case 100:
        break;
    }
}
