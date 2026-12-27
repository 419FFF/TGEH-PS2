#include "common.h"

typedef struct { f32 v[4]; } __attribute__((aligned(16))) V4_2259;
typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx_2259;
typedef struct { s32 start; s32 end; f32 speed; } Clip_2259;
typedef struct { u8 *model; f32 time; s32 state; Clip_2259 *clip1; Clip_2259 *clip2; } Entry_2259;
typedef struct { u8 pad0[0x24]; u8 active; } Stun_2259;
typedef struct {
    u8 pad0[0x2C];
    u8 *model;
    u8 pad30[0x34];
    u8 anim[0x84];
    f32 pos[3];
    u8 padF4[0x5C];
    Stun_2259 stun;
} Actor_2259;
typedef struct { u8 pad0[0x34]; void *model; } Info_2259;
typedef struct { u8 pad0[0x10]; void **unk10; u8 pad14[4]; Info_2259 *info; } Anim_2259;
typedef struct { u8 pad0[0x10]; Actor_2259 *actor; u8 pad14[0x20]; Entry_2259 entries[3]; } Data_2259;
typedef struct {
    u8 pad0[0xB88];
    Data_2259 *data;
    u8 padB8C[0x1C];
    Actor_2259 *actor;
    u8 padBAC[0x14];
    s32 unkBC0;
    u8 padBC4[0x12C];
    Anim_2259 *swing;
    Anim_2259 *reach;
    s32 active;
    Actor_2259 *hand;
    Entry_2259 *entry;
    f32 angle;
    f32 unkD08[3];
    u8 padD14[0x128];
    s32 sound;
    u8 padE40[0xC];
    s32 count;
    u8 padE50[0x40];
    u8 bone[0x44];
    s32 grip;
    void *openFrame;
    void *closedFrame;
    s32 spin;
    s32 thrown;
    f32 timer;
    s32 pick;
    s32 lastPick;
    s32 idle;
} Boss_2259;

extern f32 D_002DAB30;
extern char D_002F5308[], D_002F5318[], D_002F5330[];
extern s32 D_003364CC, D_003364D0, D_003364D4, D_003364D8;
extern u32 D_00346208[];
extern u32 D_00346234, D_00346238;

void func_001017B0(Stun_2259 *, s32, s32, f32);
s32 func_0013E5B0(void);
f32 func_00143E10(f32, f32);
void func_00144150(Mtx_2259 *, f32 *, f32 *, s32, f32);
void func_0018ED08(f32 *);
Clip_2259 *func_001C8248(Actor_2259 *, char *, s32);
void func_001C8F70(s32);
void func_001C90B8(s32);
void func_001CE058(Anim_2259 *, s32, s32, s32, f32, f32);
f32 func_001CE368(Anim_2259 *);
s32 func_001CE448(Anim_2259 *);
void func_001CE8E0(u8 *, s32, s32, s32, f32, f32);
void func_001CE918(u8 *);
void func_001CE9A0(u8 *, f32);
s32 func_001CE9C8(u8 *);
void func_00224CB8(Boss_2259 *, Actor_2259 *);
void func_00225258(Boss_2259 *, void *);
void func_00225618(Boss_2259 *);
void func_00225788(Boss_2259 *);
void func_0024D2C0(s32, s32);
s32 func_0024DC88(Actor_2259 *, char *);
void func_00257040(void *, f32);
void func_00259C20(void *, char *);
void func_00259CD8(void *, s32, void *);
void func_00274ED8(u8 *, Mtx_2259 *, s32);
void func_002751D8(u8 *);
void func_00275280(u8 *, Mtx_2259 *);
void func_00275300(u8 *, void **);
void func_002756A8(void *, s32);
void func_0028BB50(f32 *, f32 *);
void func_0028BBF8(f32 *, f32 *, f32 *);
void func_0028C0A0(f32 *);
void func_0028C990(Mtx_2259 *);
void func_0028D7F8(f32 *, void *);
void func_0028D980(f32 *, void *);

#define PLAYER_2259 ((Actor_2259 *)D_0031BEB4.unk0)

static inline void copy3_2259(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline void play_2259(u8 *anim, s32 mode, Clip_2259 *c, f32 blend) {
    func_001CE8E0(anim, mode, c->start, c->end, c->speed, blend);
}

static inline u32 rnd_2259(void) {
    u32 *s = &D_00346208[D_00346234];
    u32 *t = &D_00346208[D_00346238];
    u32 v = *s + *t;
    *s = (v << 3) | (v >> 29);
    if (--D_00346234 >= 11) D_00346234 = 10;
    if (--D_00346238 >= 11) D_00346238 = 10;
    return *s;
}

static inline s32 hit_2259(Boss_2259 *b) {
    s32 hit = 0;

    if (func_0013E5B0()) {
        Mtx_2259 player;
        Mtx_2259 boss;

        func_00275280(b->actor->model, &boss);
        func_00275280(PLAYER_2259->model, &player);
        if (__builtin_fabsf(boss.m[3][2] - (player.m[3][2] + player.m[2][2] * 100.0f)) < 100.0f) {
            hit = 1;
        }
    }
    return hit;
}

void func_00225958(s32 unused, Boss_2259 *b) {
    V4_2259 pos;
    Mtx_2259 m;

    if (b->entry) {
        s32 flag = 0;

        switch (b->entry->state) {
        case 1: {
            Clip_2259 *clip;
            b->entry->state = 2;
            clip = b->entry->clip1;
            play_2259(b->hand->anim, 1, clip, 0.0f);
            func_0024D2C0(b->sound, 0);
            b->idle = 0;
            b->timer += D_002DAB30;
            break;
        }
        case 2:
            b->timer += D_002DAB30;
            if (!func_001CE9C8(b->hand->anim) || b->timer > 0.5f) {
                b->timer = 0.0f;
                b->entry->state = 3;
            }
            break;
        case 3:
            b->timer += D_002DAB30;
            if (b->timer > 0.4f) {
                Clip_2259 *clip;
                f32 zero = 0.0f;
                b->entry->state = 4;
                clip = b->entry->clip2;
                play_2259(b->hand->anim, 1, clip, zero);
                func_0024D2C0(b->sound, 0);
                b->timer = zero;
            }
            break;
        case 4:
            if (!func_001CE9C8(b->hand->anim) || b->timer > 1.0f) {
                V4_2259 v;
                void *node;
                Clip_2259 *clip;

                flag = 1;
                copy3_2259(pos.v, (f32 *)b->entry->model);
                func_00275300(b->entry->model, &node);
                func_0028D7F8(pos.v, node);
                func_0028C990(&m);
                copy3_2259(v.v, (f32 *)b->actor->model);
                v.v[1] += 140.0f;
                v.v[0] -= 80.0f;
                v.v[2] -= 30.0f;
                func_0028BB50(pos.v, v.v);
                copy3_2259(b->unkD08, pos.v);
                func_0028D980(b->unkD08, node);
                b->entry->state = 5;
                clip = func_001C8248(b->actor, D_002F5318, 0);
                play_2259(b->actor->anim, 1, clip, 0.0f);
                func_002756A8(b->actor->model, 1);
                b->active = flag;
                func_001C90B8(b->unkBC0);
                b->actor->stun.active = 0;
            }
            break;
        case 5:
            if (!func_001CE9C8(b->actor->anim)) {
                func_001CE058(b->reach, 1, 10, 11, 24.0f, 0.0f);
                func_00257040(b->reach->unk10[0], 10.0f);
                func_00259C20(b->reach->info->model, D_002F5308);
                func_00259CD8(b->reach->info->model, b->grip, b->bone);
                b->idle = 1;
                b->entry->state = 6;
                func_001CE058(b->swing, 1, 0, 0xFFFF, 24.0f, 0.0f);
            }
            break;
        case 6:
            if (func_001CE368(b->swing) >= 8.0f) {
                b->spin = 0;
                b->entry->state = 7;
                func_002756A8(b->openFrame, 0);
                func_002756A8(b->closedFrame, 1);
            }
            break;
        case 7:
            if (func_001CE368(b->swing) >= 19.0f) {
                func_002756A8(b->openFrame, 0);
                func_002756A8(b->closedFrame, 0);
                b->entry->state = 8;
                func_001C8F70(b->unkBC0);
                func_00225258(b, PLAYER_2259);
                func_00225618(b);
                b->thrown = 1;
            }
            break;
        case 8:
            func_00225618(b);
            if (!func_001CE448(b->swing)) {
                b->entry->state = 9;
                b->count = 0;
            }
            break;
        case 9:
            func_00225618(b);
            if (++b->count >= 10) {
                b->entry->state = 10;
                func_001CE058(b->reach, 1, 0, 0xFFFF, 24.0f, 0.0f);
            }
            break;
        case 10:
            func_00225618(b);
            if (func_001CE368(b->reach) > 10.0f) {
                func_001C90B8(b->unkBC0);
                func_002756A8(b->openFrame, 0);
                func_002756A8(b->closedFrame, 1);
                b->entry->state = 11;
            }
            break;
        case 11:
            if (func_001CE368(b->reach) > 18.0f) {
                func_002756A8(b->openFrame, 1);
                func_002756A8(b->closedFrame, 0);
                b->entry->state = 12;
            }
            break;
        case 12:
            if (!func_001CE448(b->reach)) {
                Clip_2259 *clip;
                b->entry->state = 13;
                clip = func_001C8248(b->actor, D_002F5318, 0);
                play_2259(b->actor->anim, 4, clip, 0.0f);
            }
            break;
        case 13:
            if (!func_001CE9C8(b->actor->anim)) {
                b->entry->state = 14;
                b->idle = 0;
            }
            break;
        case 14:
            func_002756A8(b->actor->model, 0);
            b->entry->state = 15;
            b->entry->time = 0.0f;
            func_001CE918(b->hand->anim);
            func_001CE9A0(b->hand->anim, 1.0f);
            break;
        case 15:
            b->entry->time += D_002DAB30;
            if (b->entry->time > 2.0f) {
                b->active = 0;
                b->entry->state = 1;
                b->entry = 0;
                b->thrown = 0;
            }
            break;
        }
        func_00225788(b);
        if (b->active) {
            Mtx_2259 mtx;
            void *node1;
            void *node2;

            func_00224CB8(b, b->hand);
            copy3_2259(pos.v, b->unkD08);
            func_00275300(b->entry->model, &node1);
            func_0028D7F8(pos.v, node1);
            copy3_2259(m.m[0], PLAYER_2259->pos);
            func_00275300(PLAYER_2259->model, &node2);
            func_0028D7F8(m.m[0], node2);
            func_0028BBF8(m.m[1], m.m[0], pos.v);
            m.m[1][1] = 0.0f;
            func_0028C0A0(m.m[1]);
            if (!b->thrown) {
                b->angle = func_00143E10(m.m[1][0], m.m[1][2]);
            }
            m.m[1][0] = 0.0f;
            m.m[1][1] = 0.0f;
            m.m[1][2] = 0.0f;
            func_00144150(&mtx, m.m[1], pos.v, 0, b->angle);
            func_00274ED8(b->actor->model, &mtx, 0);
            if (flag) {
                func_002751D8(b->actor->model);
            }
            if (b->entry->state >= 5 && b->entry->state <= 12) {
                s32 hit = hit_2259(b);
                Stun_2259 *stun = &b->actor->stun;

                if (hit) {
                    Clip_2259 *clip;
                    Mtx_2259 where;

                    func_001017B0(stun, 1, 1, 0.5f);
                    stun->active = 0;
                    b->entry->state = 13;
                    clip = func_001C8248(b->actor, D_002F5318, 0);
                    func_001CE8E0(b->actor->anim, 4, clip->start, clip->end, clip->speed * 2.0f, 0.0f);
                    func_00275280(b->actor->model, &where);
                    func_0018ED08(where.m[3]);
                    D_003364D0++;
                    func_0024D2C0(func_0024DC88(b->actor, D_002F5330), 0);
                }
            }
        }
    } else {
        Data_2259 *data = b->data;

        if (data && D_003364D8 > 50 && D_003364CC == 0 && D_003364D0 < D_003364D4 && data->entries[0].model) {
            s32 pick = (s32)(rnd_2259() & 0x7FFF) % 3;

            if (b->pick == pick && b->lastPick == pick) {
                pick = (u32)(pick + 1) % 3;
            }
            if (b->data->entries[pick].state) {
                b->entry = &b->data->entries[pick];
                b->lastPick = b->pick;
                b->pick = pick;
            }
            if (b->entry) {
                b->entry->state = 1;
                b->hand = b->data->actor;
            }
        }
    }
}
