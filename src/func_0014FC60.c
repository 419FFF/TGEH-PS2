#include "common.h"

typedef struct { u32 first; u32 last; f32 rate; } Frames_FC60;
typedef struct {
    u8 pad0[0xC]; s32 name; u8 pad10[0x1C]; s32 model; u8 pad30[0x34]; u8 anim[0x34];
    s32 skel; u8 pad9C[0x4C];
    f32 pos[3]; u8 padF4[0x5C];
    f32 hitPos[3]; s32 unk15C; s32 attacker; u8 pad164[0x10]; u8 pending; u8 unk175;
} Obj_FC60;
typedef struct {
    u8 pad0[4]; Frames_FC60 *anim4; u8 pad8[0xC]; Frames_FC60 *anim14; Frames_FC60 *anim18; Frames_FC60 *anim1C;
    u8 pad20[8]; s32 *bone; s32 *turn; u8 pad30[0x3C]; u8 ranges[8]; f32 reach; f32 randScale; f32 randBase;
    u8 pad80[4]; f32 unk84; u8 pad88[8]; f32 unk90; u8 pad94[0xC]; s32 state;
    u8 padA4[0xB4]; f32 timer; f32 delay; u8 pad160[0x19]; u8 stopped; u8 pad17A[0xA]; s32 fired;
    f32 angle; f32 front; f32 limit; f32 speed;
} St_FC60;
typedef struct { s32 attacker; void *victim; f32 pos[3]; f32 dir[3]; } Msg_FC60;
typedef union {
    struct { f32 vp[4]; f32 va[4]; f32 d[4]; f32 m2[16]; f32 rot[4]; f32 ofs[4]; } aim;
    struct { f32 m2[16]; f32 rot[4]; f32 ofs[4]; } rest;
} Work_FC60;

extern f32 D_002DAB30;
extern char D_002E87E0[];
extern char D_002E8868[];
extern void (*D_002FDC80)(Msg_FC60 *);
extern s32 D_0031BF58;
extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;

extern s32 func_00144600(void *, void *, s32, f32, f32, s32);
extern void func_001CE8E0(void *, s32, u32, u32, f32, f32);
extern s32 func_001CE9C8(void *);
extern void func_00275300(s32, void **);
extern void func_00275280(s32, f32 *);
extern void func_0028D7F8(f32 *, void *);
extern void func_0028BBF8(f32 *, f32 *, f32 *);
extern void func_0028D6C0(f32 *, void *);
extern f32 func_0028BF30(f32 *);
extern void func_0028C328(f32 *, f32);
extern void func_0028C0A0(f32 *);
extern void func_0028C990(f32 *);
extern s32 func_0014CDF0(void *);
extern s32 func_0014D8D8(void *, void *, s32);
extern s32 func_0014CF30(void *);
extern void func_0014DFD0(void *, void *);
extern void func_0014E0C0(void *, void *);
extern void func_0014E120(void *, void *);
extern s32 func_00101050(void *);
extern f32 func_00101060(void *);
extern f32 func_00101730(f32, f32);
extern f32 func_00143E10(f32, f32);
extern void func_00101C90(void *, f32, void *, s32);
extern s32 func_00259C20(s32, s32);
extern void *func_002C5700(void *, s32, u32);
extern void func_0016E2F8(f32 *, f32 *, f32 *);
extern void func_0026D990(s32);
extern void func_0025A528(s32, s32, f32 *);
extern void func_0026D9D0(void);
extern void func_0025A6B0(s32);
extern void *func_001C8248(void *, char *, s32);
extern long func_002565A0(f32);
extern void func_002D47E0(char *, s32, long);
extern void func_0011D140(void *);
extern void func_001017B0(void *, s32, s32, f32);

static inline u32 rnd(void)
{
    u32 *s = &D_00346208[D_00346234];
    u32 *t = &D_00346208[D_00346238];
    u32 v = *s + *t;
    *s = (v << 3) | (v >> 29);
    if (--D_00346234 >= 11) D_00346234 = 10;
    if (--D_00346238 >= 11) D_00346238 = 10;
    return *s;
}
static inline f32 bits(u32 x) { return *(f32 *)&x; }
static inline f32 frnd(void) { return bits((rnd() & 0x7FFFFF) | 0x3F800000) - 1.0f; }
static inline void copyVec(f32 *d, f32 *s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; }
static inline void playAnim(void *anim, s32 mode, Frames_FC60 *f)
{
    func_001CE8E0(anim, mode, f->first, f->last, f->rate, 0.2f);
}
static inline void turnTo(St_FC60 *st, f32 angle)
{
    f32 d = func_00101730(st->angle, angle);

    if (d > st->speed) {
        st->angle += st->speed;
    } else if (d < -st->speed) {
        st->angle -= st->speed;
    } else {
        st->angle = angle;
    }
}
static inline void clampAngle(St_FC60 *st)
{
    f32 x = st->angle;

    if (x > 3.1415927f) x -= 6.2831855f;
    if (x < -3.1415927f) x += 6.2831855f;
    if (x > st->limit) {
        x = st->limit;
    } else if (x < -st->limit) {
        x = -st->limit;
    }
    if (x < 0.0f) x += 6.2831855f;
    st->angle = x;
}

#define APPLY_FC60(self, st, m2, rot, ofs)                    \
    {                                                         \
        s32 node;                                             \
                                                              \
        node = func_00259C20(self->skel, *st->bone);          \
        func_0028C990(m2);                                    \
        func_002C5700(rot, 0, 0x10);                          \
        rot[1] = 1.0f;                                        \
        func_002C5700(ofs, 0, 0xC);                           \
        rot[3] = st->angle;                                   \
        func_0016E2F8(m2, rot, ofs);                          \
        func_0026D990(D_0031BF58);                            \
        func_0025A528(self->skel, node, m2);                  \
        func_0026D9D0();                                      \
    }

void func_0014FC60(Obj_FC60 *self, St_FC60 *st)
{
    s32 flags;
    s32 turn;
    void *nodeA;
    void *nodeB;
    f32 a[4];
    f32 b[4];
    f32 c[4];
    f32 len;

    flags = func_00144600(self, st->ranges, 0, st->unk90, st->unk84, 0) & ~4;
    func_00275300(self->model, &nodeA);
    func_00275300(((Obj_FC60 *)D_0031BEB4.unk0)->model, &nodeB);
    copyVec(a, self->pos);
    copyVec(b, ((Obj_FC60 *)D_0031BEB4.unk0)->pos);
    func_0028D7F8(a, nodeA);
    func_0028D7F8(b, nodeB);
    func_0028BBF8(c, b, a);
    func_0028D6C0(c, nodeA);
    c[1] = 0.0f;
    len = func_0028BF30(c);
    if (len < st->reach) {
        func_0028C328(c, 1.0f / len);
        if (c[2] > st->front) flags |= 4;
    }
    {
        f32 mtx[16];
        Work_FC60 w;

        turn = 1;
        switch (st->state) {
        case 3: {
            Frames_FC60 *an = st->anim4;

            st->timer = 0.0f;
            st->delay = frnd() * st->randScale + st->randBase;
            playAnim(self->anim, 2, an);
            st->state = 4;
        }
        case 4:
            st->timer += D_002DAB30;
            if ((flags & 4) && func_0014CDF0(self)) {
                st->state = 8;
            } else {
                if (st->timer > st->delay && func_0014D8D8(self, st, flags)) {
                    st->fired = 0;
                    st->state = 5;
                }
                if (st->fired == 0 && (flags & 3) && func_0014CDF0(self)) {
                    st->state = 6;
                }
            }
            break;
        case 5:
            if ((flags & 4) && func_0014CDF0(self)) {
                st->state = 8;
            } else if (!func_001CE9C8(self->anim)) {
                st->state = 3;
            }
            break;
        case 6:
            playAnim(self->anim, 1, st->anim14);
            st->fired = 1;
            st->state = 7;
            break;
        case 7:
            if (flags & 4) {
                st->state = 8;
            } else {
                goto finish;
            }
            break;
        case 8:
            playAnim(self->anim, 1, st->anim18);
            st->state = 9;
            break;
        case 10:
            if (!func_001CE9C8(self->anim)) {
                self->pending = 0;
                self->attacker = 0;
                self->unk175 = 0;
                st->state = 3;
            }
            break;
        case 9:
            func_00275280(self->model, mtx);
            if (!func_00101050((void *)D_0031BEB4.unk0) && st->bone) {
                void *nodeC;
                f32 ang;

                st->stopped = 0;
                turn = 0;
                func_00275300(((Obj_FC60 *)D_0031BEB4.unk0)->model, &nodeC);
                copyVec(w.aim.vp, ((Obj_FC60 *)D_0031BEB4.unk0)->pos);
                func_0028D7F8(w.aim.vp, nodeC);
                copyVec(w.aim.va, self->pos);
                func_0028D7F8(w.aim.va, mtx);
                func_0028BBF8(w.aim.d, w.aim.vp, w.aim.va);
                w.aim.d[1] = 0.0f;
                func_0028C0A0(w.aim.d);
                func_0028D6C0(w.aim.d, mtx);
                ang = func_00143E10(w.aim.d[0], w.aim.d[2]);
                if (ang > 3.1415927f) ang -= 6.2831855f;
                turnTo(st, ang);
                clampAngle(st);
                APPLY_FC60(self, st, w.aim.m2, w.aim.rot, w.aim.ofs);
            }
            func_00101C90(self, 15.0f, mtx, st->turn[0]);
            if (turn) {
                if ((s32)mtx & 1) {
                    func_0014CF30(mtx);
                }
            }
        finish:
            if (!func_001CE9C8(self->anim)) {
                st->state = 3;
                func_0014CF30(self);
            }
            break;
        case 0x81:
            func_0014DFD0(self, st);
            break;
        case 0x82:
            func_0014E0C0(self, st);
            break;
        case 0x83:
            func_0014E120(self, st);
            break;
        }
        if (turn && st->bone && !st->stopped) {
            if (st->angle == 0.0f) {
                st->stopped = 1;
                func_0025A6B0(self->skel);
            } else {
                func_00275280(self->model, mtx);
                turnTo(st, 0.0f);
                APPLY_FC60(self, st, w.rest.m2, w.rest.rot, w.rest.ofs);
            }
        }
    }
    if (self->pending) {
        self->pending = 0;
        self->attacker = 0;
        ((void (*)(void *))func_0014CF30)(self);
        {
            f32 *health;

            if (D_002FDC80) {
                Msg_FC60 msg;

                msg.dir[0] = msg.dir[1] = msg.dir[2] = 0.0f;
                copyVec(msg.pos, self->hitPos);
                msg.attacker = self->attacker;
                msg.victim = self;
                D_002FDC80(&msg);
            }
            health = func_001C8248(self, D_002E87E0, 2);
            if (health) {
                f32 dmg = func_00101060(self);

                if (*health > -0.5f && dmg > 0.000001f) {
                    *health -= dmg;
                    func_002D47E0(D_002E8868, self->name, func_002565A0(*health));
                    if (*health < 0.01f) {
                        func_0011D140(self);
                        st->state = 0x81;
                        func_001017B0(self->hitPos, 0, 0, -1.0f);
                        *health = 0.0f;
                    }
                }
            }
            if (st->state != 0x81) {
                if (st->anim1C) {
                    playAnim(self->anim, 1, st->anim1C);
                    st->state = 10;
                    func_001017B0(self->hitPos, 0, 0, -1.0f);
                } else {
                    st->state = 3;
                    func_001017B0(self->hitPos, 1, 1, 0.5f);
                }
            }
        }
    }
}
