#include "common.h"

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4_148;
typedef struct { V4_148 right, up, at, pos; } M148;
typedef struct { f32 x, z; } V2_148;
typedef struct { u32 start; u32 end; f32 rate; } A148;
typedef struct { u8 pad0[0x1A]; u16 frames; } Clip148;
typedef struct { u8 pad0[0x10]; Clip148 **clip; } Seq148;
typedef struct { u8 pad0[0x34]; void *model; } Skel148;
typedef struct { u8 pad0[0x18]; Skel148 *skel; } Track148;
typedef struct { u32 count; V4_148 *points; } Path148;
typedef struct {
    u32 state; Path148 *path; A148 *hurtAnim; A148 *kickAnim; A148 *turnEndAnim; A148 *walkAnim; A148 *turnAnim; s32 *unk1C;
    A148 *roarAnim; f32 *speed; f32 *runSpeed; f32 *health; Seq148 *dieSeq; void *hurtSeq; void *fallSeq; void *attackSeq;
    void *sneezeSeq; Track148 *kickSeq; void *turnSeq; u8 sense[8]; f32 senseDist; f32 goal[3]; f32 toePos[3]; f32 facing[3];
    f32 timer; f32 delay; f32 turnSize; f32 range; f32 lastHealth; f32 pathPos; f32 heading; f32 rushSpeed; s32 toeBone;
    s32 first; s32 reverse;
} S148;
typedef struct { f32 dir[3]; u8 padC[4]; s32 type; u8 pad14[0x10]; u8 fired; u8 busy; u8 pad26[2]; s32 kind; } H148;
typedef struct { u8 pad0[0x2C]; s32 *data; } Model148;
typedef struct { u8 pad0[8]; s32 id; } Prop148;
typedef struct {
    u8 pad0[0xC]; char *name; u16 flags; u8 pad12[0xE]; Prop148 *prop; u8 pad24[8]; Model148 *model; f32 x; f32 y; f32 z;
    u8 pad3C[0x28]; u8 anim[0x84]; f32 pos[3]; f32 vx; f32 vy; f32 vz; u8 padFC[0x10]; S148 *state; u8 pad114[0x3C]; H148 hit; u8 pad17C; 
} E148;
typedef struct { s32 type; E148 *obj; f32 dir[4]; f32 unk18; f32 unk1C; } Msg148;
typedef struct { u8 pad0[0xE0]; void *unkE0; } Grp148;

extern f32 D_002DAB30[];
extern char D_002E8298[];
extern char D_002E82A8[];
extern void (*D_002FDC80)(Msg148 *);
extern s32 D_0031BECC;

f32 func_00101060(E148 *);
f32 func_00101730(f32, f32);
void func_001017B0(H148 *, s32, s32, f32);
void func_00101C90(E148 *, M148 *, s32, f32);
void func_0011D140(E148 *);
f32 func_00141418(f32 *, V4_148 *, f32);
void func_00143C40(f32 *);
void func_00144150(M148 *, V4_148 *, f32 *, f32 *, f32);
s32 func_00144600(E148 *, u8 *, f32, f32, s32, s32);
f32 func_00144A08(E148 *, V4_148 *, f32);
void func_00144CF0(E148 *, M148 *, f32 *, s32, f32, f32, f32);
s32 func_00148B48(S148 *, f32);
f32 func_0014CB78(E148 *);
s32 func_0014CDF0(E148 *);
void func_0014CF30(E148 *);
void spawnPuffOfSmoke(E148 *, E148 *);
void func_00186FE8(Model148 *, E148 *);
void func_001C90B8(E148 *);
void func_001CE058(void *, s32, s32, s32, f32, f32);
f32 func_001CE368(void *);
void func_001CE3D0(void *, f32);
s32 func_001CE448(void *);
void func_001CE8E0(u8 *, s32, s32, s32, f32, f32);
void func_001CE918(u8 *);
void func_001CE9A0(u8 *, f32);
s32 func_001CE9C8(u8 *);
Grp148 *func_0023FCD0(s32);
long func_002565A0(f32);
s32 func_00259C20(void *, char *);
void func_00259CD8(void *, s32, M148 *);
void func_00274298(Model148 *, s32);
void func_00274660(void *, Model148 *, s32);
void func_00274ED8(Model148 *, M148 *, s32);
void func_002751D8(Model148 *);
void func_00275280(Model148 *, M148 *);
void func_00275300(Model148 *, u8 **);
void func_002756A8(Model148 *, s32);
void func_0028BBF8(void *, void *, void *);
f32 func_0028BE78(void *, void *);
f32 func_0028BEE8(V2_148 *);
f32 func_0028BF30(V4_148 *);
f32 func_0028C000(V4_148 *);
void func_0028C328(V4_148 *, f32);
void func_0028C990(M148 *);
void func_002D47E0(char *, char *, long);

static inline void copy148(f32 *d, f32 *s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; }
static inline void play148(E148 *obj, A148 *a, s32 mode, f32 blend) {
    func_001CE8E0(obj->anim, mode, a->start, a->end, a->rate, blend);
}

void func_00148CC0(E148 *obj) {
    union {
        V2_148 size;
        V4_148 vec;
        M148 mtx;
        struct { V4_148 toPlayer; V4_148 pad; V4_148 step; } aim;
        struct { V4_148 pad[3]; M148 m; } look;
        struct { M148 mtx; V4_148 pos; V4_148 moved; V4_148 pad; M148 old; } draw;
    } u;
    Msg148 msg;
    u8 *mine;
    u8 *player;
    S148 *s = obj->state;
    H148 *hit;
    s32 turned;
    s32 flags;

    if (s->first) {
        u.size.x = obj->vx;
        u.size.z = obj->vz;
        s->turnSize = 2.0f * func_0028BEE8(&u.size);
        if (s->turnSize == 0.0f) {
            u.size.x = obj->x;
            u.size.z = obj->z;
            s->turnSize = 2.0f * func_0028BEE8(&u.size);
        }
        s->first = 0;
    }

    hit = &obj->hit;
    if (hit->fired) {
        if (hit->kind == 4) {
            hit->fired = 0;
            s->state = 2;
        } else {
            func_00275300(obj->model, &mine);
            func_00275300((Model148 *)((E148 *)D_0031BEB4.unk0)->model, &player);
            func_0028BBF8(&u.aim.pad, player + 0x30, mine + 0x30);
            u.aim.pad.y = 0.0f;
            if (func_0028BE78(&u.aim.pad, mine + 0x20) > 0.0f) {
                s32 next;

                next = hit->kind == 7 ? 2 : 0;
                hit->fired = 0;
                if (s->state != next + 1) {
                    if (next == 2 || (s->state != 0xF && s->state != 0x10 && s->state != 0x11))
                        s->state = next;
                } else if (hit->kind == 9) {
                    f32 frame = func_001CE368(s->fallSeq);

                    if (frame > 7.5f && frame < 8.5f)
                        func_001CE3D0(s->fallSeq, 6.0f);
                }
            }
        }
    }
    if (!hit->fired) {
        if (*s->health > 0.0f && *s->health < s->lastHealth) {
            *s->health = *s->health + s->lastHealth * D_002DAB30[0] * 0.5f;
            if (*s->health > s->lastHealth)
                *s->health = s->lastHealth;
        }
    }

    turned = 0;
    switch (s->state) {
    case 5:
        play148(obj, s->walkAnim, 2, 0.2f);
        s->state = 6;
    case 6:
        flags = func_00144600(obj, s->sense, s->range, 0.0f, 0, 0);
        if (flags & 3) {
            if (func_00144A08(obj, &u.aim.toPlayer, 0.0f) < s->range * 0.95f) {
                func_001CE058(s->fallSeq, 1, 0, 6, 24.0f, 0.1f);
                s->state = 0xF;
                break;
            }
            if ((flags & 8) && func_0014CDF0(obj)) {
                f32 reach;

                if (!s->reverse)
                    func_0028BBF8(&u.aim.step, &s->path->points[(s32)(s->pathPos + 0.99f)], s->goal);
                else
                    func_0028BBF8(&u.aim.step, &s->path->points[(s32)s->pathPos], s->goal);
                reach = *s->speed * 30.0f / 24.0f + 50.0f;
                if (func_0028C000(&u.aim.step) >= reach * reach) {
                    s->state = 0xB;
                    break;
                }
                func_0014CF30(obj);
            }
            if (s->reverse)
                func_0028C328(&u.aim.toPlayer, -1.0f);
            if (func_0028BE78(&u.aim.toPlayer, s->facing) >= 0.0f) {
                play148(obj, s->turnAnim, 1, 0.1f);
                s->state = 9;
            } else {
                func_001CE058(s->turnSeq, 1, 0, 0xFFFF, 24.0f, 0.1f);
                s->state = 8;
            }
        } else {
            if (func_00148B48(s, *s->runSpeed)) {
                func_001CE058(s->turnSeq, 1, 0, 0xFFFF, s->walkAnim->rate, 0.1f);
                s->state = 7;
            }
        }
        break;
    case 7:
        if (!func_001CE448(s->turnSeq)) {
            s->heading += 3.1415927f;
            func_00143C40(&s->heading);
            s->reverse ^= 1;
            play148(obj, s->walkAnim, 2, 0.0f);
            func_001CE9A0(obj->anim, (f32)s->walkAnim->start + 6.0f);
            s->state = 6;
            turned = 1;
        }
        break;
    case 2:
        func_001CE058(s->attackSeq, 1, 0, 0xFFFF, 24.0f, 0.1f);
        s->state = 3;
        break;
    case 3:
        if (!func_001CE448(s->attackSeq))
            s->state = 5;
        break;
    case 0:
        func_001CE058(s->fallSeq, 1, 0, 0xFFFF, 24.0f, 0.1f);
        s->state = 1;
        break;
    case 0xF: {
        f32 frame;

        func_00144A08(obj, &u.aim.toPlayer, 0.0f);
        func_00141418(&s->heading, &u.aim.toPlayer, 0.15f);
        frame = func_001CE368(s->fallSeq);
        if (frame >= 5.0f) {
            func_001CE058(s->fallSeq, 2, 5, 0xA, 6.0f, 0.0f);
            func_001CE3D0(s->fallSeq, frame);
            s->state = 0x10;
        }
        break;
    }
    case 0x10: {
        f32 dist;
        f32 frame;

        dist = func_00144A08(obj, &u.aim.toPlayer, 0.0f);
        func_00141418(&s->heading, &u.aim.toPlayer, 0.15f);
        frame = func_001CE368(s->fallSeq);
        if (frame > 9.5f && s->range * 1.05f < dist) {
            func_001CE058(s->fallSeq, 1, 9, 0xFFFF, 24.0f, 0.0f);
            func_001CE3D0(s->fallSeq, frame);
            s->state = 0x11;
        }
        if (dist <= s->senseDist && func_0014CDF0(obj))
            s->state = 0x12;
        break;
    }
    case 1:
    case 0x11:
        if (!func_001CE448(s->fallSeq))
            s->state = 5;
        break;
    case 0x12:
        if (D_0031BECC) {
            func_0014CF30(obj);
            s->state = 0x10;
            break;
        }
        play148(obj, s->roarAnim, 1, 0.2f);
        s->state = 0x13;
        break;
    case 0x13: {
        f32 target;
        f32 d;

        if (D_0031BECC) {
            func_0014CF30(obj);
            func_001CE058(s->fallSeq, 1, 0, 6, 24.0f, 0.1f);
            s->state = 0xF;
            break;
        }
        target = func_0014CB78(obj);
        d = func_00101730(s->heading, target);
        if (d > 0.15f)
            s->heading += 0.15f;
        else if (d < -0.15f)
            s->heading -= 0.15f;
        else
            s->heading = target;
        if (!func_001CE9C8(obj->anim)) {
            if (func_00144600(obj, s->sense, s->range, 0.0f, 1, 0) & 4) {
                s->state = 0x12;
            } else {
                func_0014CF30(obj);
                func_001CE058(s->fallSeq, 1, 0, 6, 24.0f, 0.1f);
                s->state = 0xF;
            }
        } else {
            func_00275280(obj->model, &u.look.m);
            func_00101C90(obj, &u.look.m, *s->unk1C, 15.0f);
        }
        break;
    }
    case 8:
        if (!func_001CE448(s->turnSeq)) {
            s->heading += 3.1415927f;
            turned = 1;
            func_00143C40(&s->heading);
            s->reverse ^= 1;
            play148(obj, s->turnAnim, 1, 0.1f);
            s->state = 9;
        }
        break;
    case 9:
        if (func_001CE9C8(obj->anim))
            break;
        play148(obj, s->turnEndAnim, 2, 0.1f);
        s->state = 0xA;
    case 0xA:
        flags = func_00144600(obj, s->sense, s->range, 0.0f, 1, 0);
        if (flags & 3) {
            if (func_00144A08(obj, 0, 0.0f) < s->range * 0.95f) {
                func_001CE058(s->fallSeq, 1, 0, 6, 24.0f, 0.1f);
                s->state = 0xF;
                break;
            }
            if ((flags & 8) && func_0014CDF0(obj)) {
                f32 reach;

                if (!s->reverse)
                    func_0028BBF8(&u.vec, &s->path->points[(s32)(s->pathPos + 0.99f)], s->goal);
                else
                    func_0028BBF8(&u.vec, &s->path->points[(s32)s->pathPos], s->goal);
                reach = *s->speed * 30.0f / 24.0f + 50.0f;
                if (func_0028C000(&u.vec) >= reach * reach) {
                    s->state = 0xB;
                    break;
                }
                func_0014CF30(obj);
            }
        } else {
            s->state = 5;
        }
        if (func_00148B48(s, *s->speed)) {
            func_001CE058(s->turnSeq, 1, 0, 0xFFFF, s->walkAnim->rate, 0.1f);
            s->state = 7;
        }
        break;
    case 0xB:
        if (D_0031BECC) {
            func_0014CF30(obj);
            s->state = 5;
            break;
        }
        func_001CE058(s->sneezeSeq, 1, 0, 0xFFFF, 24.0f, 0.1f);
        s->state = 0xC;
    case 0xC: {
        f32 frame = func_001CE368(s->sneezeSeq);

        if (frame <= 2.0f)
            s->rushSpeed = *s->speed + *s->speed * (frame * 0.5f);
        else if (frame <= 8.0f)
            s->rushSpeed = 2.0f * *s->speed;
        else
            s->rushSpeed = *s->speed * ((18.0f - frame) / 5.0f);
        func_00148B48(s, s->rushSpeed);
        if (!func_001CE448(s->sneezeSeq)) {
            func_0014CF30(obj);
            func_001CE058(s->kickSeq, 1, 0, 0xFFFF, 24.0f, 0.0f);
            s->state = 0xD;
            if (s->toeBone == -1)
                s->toeBone = func_00259C20(s->kickSeq->skel->model, D_002E8298);
            func_00259CD8(s->kickSeq->skel->model, s->toeBone, &u.mtx);
            copy148(s->toePos, (f32 *)&u.mtx.pos);
        } else {
            func_00275280(obj->model, &u.mtx);
            func_00101C90(obj, &u.mtx, *s->unk1C, 15.0f);
            hit->fired = 0;
        }
        break;
    }
    case 0xD:
        if (!func_001CE448(s->kickSeq)) {
            play148(obj, s->kickAnim, 1, 0.1f);
            s->state = 0xE;
            break;
        }
        func_00259CD8(s->kickSeq->skel->model, s->toeBone, &u.mtx);
        func_0028BBF8(&u.draw.pos, &u.mtx.pos, s->toePos);
        copy148(s->toePos, (f32 *)&u.mtx.pos);
        func_00148B48(s, func_0028BF30(&u.draw.pos) * 24.0f);
        break;
    case 0xE:
        if (!func_001CE9C8(obj->anim)) {
            func_001CE058(s->fallSeq, 1, 0, 6, 24.0f, 0.1f);
            s->state = 0xF;
        }
        break;
    case 4:
        if (hit->fired) {
            hit->fired = 0;
            if (hit->kind == 9) {
                f32 damage;

                damage = func_00101060(obj);
                hit->type = 0;
                if (*s->health > -0.5f && damage > 0.000001f) {
                    *s->health -= damage;
                    func_002D47E0(D_002E82A8, obj->name, func_002565A0(*s->health));
                    if (*s->health < 0.01f) {
                        func_0011D140(obj);
                        s->state = 0x15;
                        func_001017B0(hit, 0, 0, -1.0f);
                        *s->health = 0.0f;
                    }
                }
                s->timer = 0.4f;
                break;
            }
        }
        s->timer -= D_002DAB30[0];
        if (s->timer <= 0.0f) {
            s->state = 5;
            func_001CE918(obj->anim);
        }
        break;
    case 0x14:
        if (!func_001CE9C8(obj->anim)) {
            hit->busy = 0;
            s->state = 5;
            func_001CE918(obj->anim);
        }
        break;
    case 0x15:
        func_001CE058(s->dieSeq, 1, 0, 0xFFFF, 24.0f, 0.1f);
        func_001017B0(&obj->hit, 0, 0, (f32)(*s->dieSeq->clip)->frames / 24.0f);
        obj->flags |= 0x80;
        s->state = 0x16;
        break;
    case 0x16:
        if (!((u8 *)obj)[0x175]) {
            spawnPuffOfSmoke(obj, obj);
            func_002756A8(obj->model, 0);
            s->state = 0x17;
            s->delay = 2.0f;
            s->timer = 0.0f;
        }
        break;
    case 0x17:
        if (s->delay != -1.0f) {
            s->timer += D_002DAB30[0];
            if (s->delay < s->timer) {
                Grp148 *g;

                func_00186FE8(obj->model, obj);
                s->delay = -1.0f;
                g = func_0023FCD0(obj->prop->id);
                func_00274298(obj->model, obj->model->data[0]);
                func_00274660(g->unkE0, obj->model, 8);
                func_001C90B8(obj);
                obj->flags = (obj->flags | 0x100) & 0xFF7F;
            }
        }
        break;
    }

    func_0028C990(&u.mtx);
    copy148((f32 *)&u.draw.pos, obj->pos);
    u.draw.pos.y = 0.0f;
    func_00144150(&u.mtx, &u.draw.pos, s->goal, 0, s->heading);
    func_00275280(obj->model, &u.draw.old);
    func_0028BBF8(&u.draw.moved, &u.mtx.pos, &u.draw.old.pos);
    if (func_0028C000(&u.draw.moved) > 0.000001f && !(obj->flags & 0x20))
        func_00144CF0(obj, &u.mtx, s->goal, 0, 0.0f, 0.0f, 0.0f);
    func_00274ED8(obj->model, &u.mtx, 1);
    if (turned)
        func_002751D8(obj->model);

    if (hit->fired) {
        f32 damage;

        hit->fired = 0;
        if (D_002FDC80) {
            f32 x = hit->dir[0];
            f32 y = hit->dir[1];
            f32 z = hit->dir[2];
            s32 type = hit->type;
            msg.dir[0] = x;
            msg.dir[3] = msg.unk18 = msg.unk1C = 0.0f;
            msg.dir[1] = y;
            msg.dir[2] = z;
            msg.type = type;
            msg.obj = obj;
            D_002FDC80(&msg);
        }
        func_0014CF30(obj);
        damage = func_00101060(obj);
        hit->type = 0;
        if (*s->health > -0.5f && damage > 0.000001f) {
            s->lastHealth = *s->health;
            *s->health -= damage;
            func_002D47E0(D_002E82A8, obj->name, func_002565A0(*s->health));
            if (*s->health < 0.01f) {
                func_0011D140(obj);
                s->state = 0x15;
                func_001017B0(hit, 0, 0, -1.0f);
                *s->health = 0.0f;
            }
        }
        if (s->state != 0x15) {
            if (hit->kind == 9) {
                s->state = 4;
                hit->busy = 0;
                s->timer = 0.4f;
                func_001CE058(s->hurtSeq, 2, 0, 0xFFFF, 24.0f, 0.2f);
            } else {
                play148(obj, s->hurtAnim, 1, 0.2f);
                s->state = 0x14;
                func_001017B0(hit, 1, 1, -1.0f);
            }
        }
    }
}
