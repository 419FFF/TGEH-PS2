#include "common.h"

typedef struct { s32 unk0; s32 unk4; f32 speed; } Clip_6548;
typedef struct { u32 count; f32 (*items)[4]; } List_6548;
typedef struct { u8 pad0[0x74]; f32 unk74; } Range_6548;
typedef struct { s32 count; u8 pad4[8]; s32 unkC; u8 pad10[0xE0]; s32 unkF0; f32 unkF4; } Path_6548;
typedef struct {
    Clip_6548 *clip0;
    Clip_6548 *clip1;
    f32 *speedA;
    f32 *speedB;
    f32 *unk10;
    u8 unk14[8];
    f32 radius;
    s32 state;
    Range_6548 *range;
    u8 pad28[4];
    List_6548 *list;
    u8 unk30[0xC];
    Path_6548 *path;
    u8 unk40[0x64];
    f32 unkA4;
    f32 unkA8;
    f32 pos[3];
    f32 angle;
    f32 saved[3];
    u8 unkC8[0x90];
    f32 timer;
} Bird_6548;
typedef struct { u8 pad0[0x24]; u8 active; } Stun_6548;
typedef struct {
    u8 pad0[0x10];
    u16 flags;
    u8 pad12[0x1A];
    void *model;
    u8 pad30[0x34];
    u8 anim[0x84];
    f32 pos[3];
    u8 padF4[0x1C];
    Bird_6548 *data;
    u8 pad114[0x3C];
    Stun_6548 stun;
    u8 unk175;
} Actor_6548;
extern f32 D_002DAB30;
extern f32 D_002E4550;
extern char D_002E44E0[], D_002E4538[];
s32 func_00101050(void *);
void func_00106310(Actor_6548 *, Bird_6548 *);
void func_001414B0(Path_6548 *, s32, s32);
void func_00141570(Path_6548 *, f32 *);
void func_001415B0(Path_6548 *, f32 *);
s32 func_001416C8(void *, f32 *, f32 *);
s32 func_00141828(Path_6548 *, void *, f32 *, u8 *, s32, f32, f32, f32);
s32 func_00141CB8(Path_6548 *, s32 *);
s32 func_00141F60(Path_6548 *, f32 *, f32);
void func_00142EB0(Path_6548 *, s32, f32, f32, f32, f32);
s32 func_00143170(Path_6548 *, f32 *, s32);
s32 func_00143B20(Path_6548 *, f32 *, f32 *);
f32 func_00143E10(f32, f32);
void func_00144150(f32 *, f32 *, f32 *, s32, f32);
void func_00144250(void *, f32 *, f32 *);
s32 func_00144600(Actor_6548 *, void *, s32, f32, f32, s32);
void func_00144B30(void *, List_6548 *, s32, f32 *, f32, f32);
void func_00144CF0(Actor_6548 *, f32 *, f32 *, s32, f32, f32, f32);
void *spawnPuffOfSmoke(Actor_6548 *, s32);
void func_00186FE8(void *, void *);
Clip_6548 *func_001C8248(Actor_6548 *, char *, s32);
void func_001C90B8(Actor_6548 *);
void func_001CE8E0(void *, s32, s32, s32, f32, f32);
s32 func_001CE9C8(void *);
void func_00274ED8(void *, f32 *, s32);
void func_002751D8(void *);
void func_00275280(void *, f32 *);
void func_00275300(void *, u8 **);
void func_002756A8(void *, s32);
void func_0028BA40(f32 *, f32 *);
void func_0028BBF8(f32 *, f32 *, f32 *);
f32 func_0028BE78(f32 *, f32 *);
f32 func_0028BF30(f32 *);
f32 func_0028C000(f32 *);
void func_0028C0A0(f32 *);
void func_0028C328(f32 *, f32);
void func_0028D510(f32 *, void *, f32 *);
void func_0028D7F8(f32 *, f32 *);

static inline void copy3_6548(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}
static inline void play_6548(Actor_6548 *o, s32 mode, Clip_6548 *clip, f32 blend) {
    func_001CE8E0(o->anim, mode, clip->unk0, clip->unk4, clip->speed, blend);
}
static inline s32 active_6548(Stun_6548 *s) {
    return s->active;
}

void func_00106548(Actor_6548 *o) {
    f32 cam[4];
    f32 pm[16];
    f32 dir[4];
    f32 tmp[16];
    Bird_6548 *s;
    s32 flag = 0;
    f32 step;
    f32 goal;

    func_00275280(((Actor_6548 *)D_0031BEB4.unk0)->model, pm);
    copy3_6548(cam, ((Actor_6548 *)D_0031BEB4.unk0)->pos);
    func_0028D7F8(cam, pm);
    s = o->data;
    step = *s->speedB * 0.5f;
    goal = s->pos[1];

    switch (s->state) {
    case 0: {
        f32 v[4];
        play_6548(o, 2, func_001C8248(o, D_002E4538, 0), 0.2f);
        s->state = 1;
        func_00275280(o->model, tmp);
        copy3_6548(v, o->pos);
        v[1] = 0.0f;
        func_0028D7F8(v, tmp);
        copy3_6548(s->pos, v);
        dir[1] = 0.0f;
        dir[0] = tmp[8];
        dir[2] = tmp[10];
        func_0028C0A0(dir);
        s->angle = func_00143E10(dir[0], dir[2]);
        goal = s->pos[1];
    }
    case 1:
        if (func_00144600(o, s->unk14, 0, 0.0f, 0.0f, 0) & 2)
            s->state = 2;
        {
            Stun_6548 *stun = &o->stun;
            if (active_6548(stun)) {
                s->state = 2;
                stun->active = 0;
            }
        }
        break;
    case 2:
        play_6548(o, 1, func_001C8248(o, D_002E44E0, 0), 0.2f);
        s->state = 3;
        break;
    case 3: {
        f32 v[4];
        f32 zero;
        if (func_001CE9C8(o->anim))
            break;
        zero = 0.0f;
        func_00275280(o->model, dir);
        func_0028D510(tmp + 12, s->unk30, dir);
        func_0028BA40(dir + 12, tmp + 12);
        play_6548(o, 2, s->clip0, zero);
        func_00274ED8(o->model, dir, 0);
        func_002751D8(o->model);
        s->state = 4;
        copy3_6548(v, o->pos);
        v[1] = zero;
        func_0028D7F8(v, dir);
        copy3_6548(s->pos, v);
    }
    case 4:
        s->state = 5;
        func_00144B30(s->unk40, s->list, -2, s->pos, s->unkA8 * 0.5f, *s->speedB);
    case 5:
        if (func_00144600(o, s->unk14, 2, 0.0f, 0.0f, 0) & 3) {
            func_00141570(s->path, s->pos);
            func_001415B0(s->path, s->pos);
            func_001414B0(s->path, 1, 0);
            if (s->path->count) {
                copy3_6548(s->saved, s->pos);
                if (func_00141F60(s->path, cam, s->radius) == 0) {
                    func_00142EB0(s->path, 0, *s->speedA, D_002DAB30, s->unkA8, 0.5f);
                    play_6548(o, 2, s->clip1, 0.2f);
                    s->state = 6;
                }
            }
        }
        func_00144250(s->unk40, s->pos, &s->angle);
        goal = s->unkA4;
        break;
    case 6:
        flag = 1;
        step = *s->speedA * 0.5f;
        if (func_00143B20(s->path, s->pos, &s->angle)) {
            func_001415B0(s->path, s->pos);
            func_001414B0(s->path, 1, 0);
            if (func_00141F60(s->path, cam, s->radius) == 0)
                func_00142EB0(s->path, 0, *s->speedA, D_002DAB30, s->unkA8, 0.5f);
            else
                s->state = 7;
        }
        if (func_00143170(s->path, s->pos, 0)) {
            if (!func_00101050((void *)D_0031BEB4.unk0)) {
                f32 m2[16];
                func_00275280(o->model, dir);
                func_00275280(((Actor_6548 *)D_0031BEB4.unk0)->model, m2);
                func_0028BBF8(tmp + 12, dir + 12, m2 + 12);
                if (!(func_0028C000(tmp + 12) < s->radius * s->radius))
                    break;
            }
            s->state = 7;
        }
        break;
    case 7: {
        u32 i;
        s32 best;
        f32 bestDot;
        func_00275280(o->model, dir);
        best = -1;
        bestDot = -2.0f;
        for (i = 0; i < s->list->count; i++) {
            f32 d;
            func_0028BBF8(tmp + 12, s->list->items[i], dir + 12);
            d = func_0028BF30(tmp + 12);
            if (d < s->range->unk74 * (f32)s->path->unkC * 0.5f) {
                f32 dot;
                func_0028C328(tmp + 12, 1.0f / d);
                dot = func_0028BE78(tmp + 12, dir + 8);
                if (dot > bestDot) {
                    bestDot = dot;
                    best = i;
                }
            }
        }
        if (best != -1)
            func_00141570(s->path, s->list->items[best]);
        func_001415B0(s->path, s->pos);
        func_001414B0(s->path, 1, 0);
        if (!func_00141CB8(s->path, &s->path->unkF0)) {
            s->state = 8;
            func_00142EB0(s->path, 0, *s->speedB, D_002DAB30, s->unkA8, D_002E4550);
            play_6548(o, 2, s->clip0, 0.2f);
            func_00143B20(s->path, s->pos, &s->angle);
        } else {
            u8 *p;
            func_001415B0(s->path, s->pos);
            func_00141570(s->path, s->saved);
            func_001414B0(s->path, 0, 0);
            func_00275300(o->model, &p);
            play_6548(o, 2, s->clip0, 0.2f);
            if (func_00141828(s->path, s->unkC8, s->pos, p + 0x20, 0, *s->speedB, 0.0f, s->unkA8))
                s->state = 12;
            else
                s->state = 4;
        }
        break;
    }
    case 12:
        if (func_001416C8(s->unkC8, s->pos, &s->angle))
            s->state = 7;
        break;
    case 8: {
        Path_6548 *path = s->path;
        goal = path->unkF4;
        if (func_00143B20(path, s->pos, &s->angle) == 2)
            s->state = 4;
        break;
    }
    case 10:
        flag = 1;
        if (!o->unk175) {
            s->state = 11;
            spawnPuffOfSmoke(o, (s32)o);
            func_002756A8(o->model, 0);
            s->timer = 2.0f;
        }
        break;
    case 11:
        flag = 1;
        if (s->timer > 0.0f) {
            s->timer -= D_002DAB30;
            if (s->timer <= 0.0f) {
                func_00186FE8(o->model, o);
                s->timer = -1.0f;
                func_001C90B8(o);
                o->flags = (o->flags & ~0x80) | 0x100;
            }
        }
        break;
    case 9:
        if (!func_001CE9C8(o->anim)) {
            func_001415B0(s->path, s->pos);
            func_001414B0(s->path, 1, 0);
            if (!func_00141F60(s->path, cam, s->radius)) {
                play_6548(o, 2, s->clip1, 0.1f);
                func_00142EB0(s->path, 0, *s->speedA, D_002DAB30, s->unkA8, 0.5f);
                s->state = 6;
            } else {
                s->state = 7;
            }
        }
        break;
    }

    copy3_6548(tmp + 12, o->pos);
    tmp[13] = 0.0f;
    func_00144150(dir, tmp + 12, s->pos, 0, s->angle);
    step *= D_002DAB30;
    if (flag) {
        func_00144CF0(o, dir, s->pos, 0, *s->unk10, step, 0.0f);
    } else {
        if (goal < s->pos[1] - step)
            s->pos[1] = s->pos[1] - step;
        else if (s->pos[1] + step < goal)
            s->pos[1] = s->pos[1] + step;
        else
            s->pos[1] = goal;
    }
    func_00274ED8(o->model, dir, 1);
    if (o->stun.active)
        func_00106310(o, s);
}
