#include "common.h"

typedef struct { u32 first; u32 last; f32 rate; } Frames_AB98;
typedef struct { u8 pad0[0x600]; s32 unk600; s32 unk604; s32 unk608; } Mover_AB98;
typedef struct {
    s32 state;
    Frames_AB98 *run;
    s32 unk8;
    f32 *speed;
    s32 unk10;
    Frames_AB98 *fidget;
    Frames_AB98 *warning;
    Frames_AB98 *attack;
    Frames_AB98 *stand;
    s32 *turn;
    f32 timer;
    f32 delay;
    u8 ranges[0xC];
    Mover_AB98 *mover;
    f32 pos[3];
    f32 heading;
    s32 unk50;
} Enemy_AB98;
typedef struct { f32 pos[3]; s32 unkC; s32 attacker; s32 unk14[4]; u8 pending; u8 unk25; } Hit_AB98;
typedef struct {
    u8 pad0[0x2C]; s32 model;
    u8 pad30[0x34]; u8 anim[0x84];
    f32 pos[3];
    u8 padF4[0x1C];
    Enemy_AB98 *enemy;
    u8 pad114[0x3C];
    Hit_AB98 hit;
} Obj_AB98;
typedef struct { s32 attacker; void *victim; f32 pos[3]; f32 dir[3]; } Msg_AB98;

extern f32 D_002DAB30;
extern f32 D_002E8430;
extern char D_002E83F0[];
extern char D_002E8400[];
extern char D_002E8418[];
extern void (*D_002FDC80)(Msg_AB98 *);
extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;

extern u32 func_00144600(void *, void *, s32, f32, f32, s32);
extern void func_001CE8E0(void *, s32, u32, u32, f32, f32);
extern s32 func_0014AA50(void *, void *);
extern s32 func_001CE9C8(void *);
extern f32 func_001CE968(void *);
extern void func_00142EB0(void *, s32, f32, f32, f32, f32);
extern s32 func_00143170(void *, void *, s32);
extern s32 func_00143B20(void *, void *, void *);
extern void func_001C3310(void *);
extern void *spawnPuffOfSmoke(void *, s32);
extern void func_002756A8(s32, s32);
extern void func_00186FE8(s32, void *);
extern void func_001C90B8(void *);
extern f32 func_0014CB78(void *);
extern f32 func_00101730(f32, f32);
extern void func_00275300(s32, s32 *);
extern void func_00101C90(void *, s32, s32, f32);
extern void func_00144150(f32 *, f32 *, f32 *, s32, f32);
extern void func_00144CF0(void *, f32 *, f32 *, f32, void *, f32, f32);
extern void func_00274ED8(s32, f32 *, s32);
extern void *func_001C8248(void *, char *, s32);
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
static inline void playAnim(void *anim, s32 mode, Frames_AB98 *f)
{
    func_001CE8E0(anim, mode, f->first, f->last, f->rate, 0.2f);
}
static inline void keepAnim(void *anim, u32 frame, Frames_AB98 *f)
{
    if (frame < f->first || f->last < frame) playAnim(anim, 2, f);
}

void func_0014AB98(Obj_AB98 *obj)
{
    f32 eye[4];
    f32 m[16];
    Msg_AB98 msg;
    s32 rot[4];
    Enemy_AB98 *enemy = obj->enemy;
    u32 senses;
    Hit_AB98 *hit;
    f32 target, diff;
    f32 *health;

    senses = func_00144600(obj, enemy->ranges, 0, 0.0f, 0.0f, 0);
    switch (enemy->state) {
    case 0:
        playAnim(obj->anim, 2, enemy->stand);
        enemy->timer = 0.0f;
        enemy->delay = frnd() * 20.0f + 20.0f;
        enemy->state = 1;
    case 1:
        if ((senses & 3) && func_0014AA50(obj, enemy)) {
            enemy->mover->unk604 = 0;
            playAnim(obj->anim, 1, enemy->warning);
            enemy->state = 3;
        }
        if ((enemy->timer += D_002DAB30) >= enemy->delay) {
            playAnim(obj->anim, 1, enemy->fidget);
            enemy->state = 2;
        }
        break;
    case 2:
        if (!func_001CE9C8(obj->anim)) {
            enemy->state = 0;
        }
        break;
    case 3:
        playAnim(obj->anim, 2, enemy->run);
        func_00142EB0(enemy->mover, 0, *enemy->speed, D_002DAB30, 800.0f, D_002E8430);
        enemy->state = 4;
        break;
    case 4:
        if ((func_00144600(obj, enemy->ranges, 1, 0.0f, 0.0f, 0) & 4) && func_00143170(enemy->mover, enemy->pos, 1)) {
            enemy->state = 12;
        }
        if (func_00143B20(enemy->mover, enemy->pos, &enemy->heading)) {
            if (func_0014AA50(obj, enemy)) {
                void *anim;
                func_00142EB0(enemy->mover, 0, *enemy->speed, D_002DAB30, 800.0f, 0.5f);
                anim = obj->anim;
                keepAnim(anim, (u32)func_001CE968(anim), enemy->run);
            } else {
                void *anim = obj->anim;
                keepAnim(anim, (u32)func_001CE968(anim), enemy->stand);
            }
        }
        break;
    case 5:
        func_00142EB0(enemy->mover, 0, *enemy->speed, D_002DAB30, 800.0f, D_002E8430);
        {
            void *anim = obj->anim;
            keepAnim(anim, (u32)func_001CE968(anim), enemy->run);
        }
        enemy->state = 6;
    case 6:
        if ((senses & 4) && func_00143170(enemy->mover, enemy->pos, 1)) {
            enemy->state = 12;
        }
        if (func_00143B20(enemy->mover, enemy->pos, &enemy->heading)) {
            enemy->state = 4;
        }
        break;
    case 8:
        if (!func_001CE9C8(obj->anim)) {
            enemy->mover->unk608 = 2;
            enemy->state = 4;
            func_001C3310((u8 *)obj + 0x170);
            obj->hit.unk25 = 0;
        }
        break;
    case 10:
        if (!obj->hit.unk25) {
            enemy->state = 11;
            spawnPuffOfSmoke(obj, (s32)obj);
            func_002756A8(obj->model, 0);
            enemy->timer = 2.0f;
        }
        break;
    case 11:
        if (enemy->timer > 0.0f) {
            if ((enemy->timer -= D_002DAB30) <= 0.0f) {
                func_00186FE8(obj->model, obj);
                enemy->timer = -1.0f;
                func_001C90B8(obj);
            }
        }
        break;
    case 12:
        enemy->state = 13;
        playAnim(obj->anim, 1, enemy->attack);
    case 13:
        target = func_0014CB78(obj);
        diff = func_00101730(enemy->heading, target);
        if (diff > 0.1f) {
            enemy->heading += 0.1f;
        } else if (diff < -0.1f) {
            enemy->heading -= 0.1f;
        } else {
            enemy->heading = target;
        }
        func_00275300(obj->model, rot);
        func_00101C90(obj, rot[0], *enemy->turn, 15.0f);
        if (!func_001CE9C8(obj->anim)) {
            enemy->state = 4;
            enemy->mover->unk608 = 2;
        }
        break;
    }

    copyVec(eye, obj->pos);
    eye[1] = 0.0f;
    func_00144150(m, eye, enemy->pos, 0, enemy->heading);
    func_00144CF0(obj, m, enemy->pos, 0.0f, &enemy->unk50, 0.0f, 0.005f);
    func_00274ED8(obj->model, m, 1);
    hit = &obj->hit;
    if (hit->pending) {
        if (func_00143170(enemy->mover, enemy->pos, 1)) {
            if (D_002FDC80) {
                msg.dir[0] = msg.dir[1] = msg.dir[2] = 0.0f;
                copyVec(msg.pos, hit->pos);
                msg.attacker = obj->hit.attacker;
                msg.victim = obj;
                D_002FDC80(&msg);
            }
            health = func_001C8248(obj, D_002E83F0, 2);
            *health -= 1.0f;
            if ((s32)*health) {
                enemy->state = 8;
                playAnim(obj->anim, 1, func_001C8248(obj, D_002E8400, 0));
                func_001017B0(hit, 1, 1, -1.0f);
            } else {
                playAnim(obj->anim, 1, func_001C8248(obj, D_002E8418, 0));
                enemy->state = 10;
                func_001017B0(hit, 0, 0, -1.0f);
            }
        }
        hit->pending = 0;
    }
}
