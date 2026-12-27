#include "common.h"

typedef struct { f32 x, y, z; } V3_121;
typedef struct { f32 m[12]; V3_121 t; f32 w; } M4_121;
typedef struct { s32 mode; s32 pad4[3]; M4_121 pose; f32 delay; f32 openTime; f32 holdTime; f32 closeTime; f32 shutTime; f32 backTime; f32 dist; f32 dist2; f32 timer; f32 wait; s32 flag; } Wall121;
typedef struct { V3_121 pos; s32 padC; s32 attacker; s32 pad14; f32 damage; s32 pad1C[2]; u8 unk24; s32 unk28; } Hit121;
typedef struct { char pad0[0x2C]; void *model; char pad30[0xE8 - 0x30]; V3_121 pos; char unkF4[0x150 - 0xF4]; Hit121 hit; } Player121;
typedef struct { s32 pad0[3]; char *name; char pad10[0x2C - 0x10]; void *model; char pad30[0x110 - 0x30]; Wall121 *wall; } Obj121;
extern f32 D_002DAB30;
extern s32 D_002DAC1C;
extern char D_002E6128[], D_002E6138[], D_002E6148[], D_002E6180[];
extern f32 D_0031BDAC, D_0031BF24, D_0031BF28;
extern s32 D_0031BFB0;
extern u8 D_0032558C;
s32 func_002C7DC8(char *, char *);
s32 func_0024DC88(void *, char *);
void func_0024D2C0(s32, s32);
void func_0024D438(s32);
f32 func_00144A08(void *, s32, f32);
void func_00275300(void *, M4_121 **);
void func_00275280(void *, M4_121 *);
void func_0028C3A8(V3_121 *, V3_121 *, f32);
void func_0028BA40(V3_121 *, V3_121 *);
void func_00274ED8(void *, M4_121 *, s32);
void func_0028BBF8(V3_121 *, V3_121 *, V3_121 *);
void func_0028D7F8(V3_121 *, M4_121 *);
void func_0028D298(M4_121 *);
void func_0028CBA0(M4_121 *, M4_121 *, M4_121 *);
s32 func_002648D0(void *, M4_121 *, void *);
s32 func_00101050(void *);
void func_002C5700(void *, s32, u32);

static inline void copyV121(V3_121 *d, V3_121 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
static inline void copyM121(M4_121 *d, M4_121 *s) {
    d->m[0] = s->m[0]; d->m[1] = s->m[1]; d->m[2] = s->m[2]; d->m[3] = s->m[3];
    d->m[4] = s->m[4]; d->m[5] = s->m[5]; d->m[6] = s->m[6]; d->m[7] = s->m[7];
    d->m[8] = s->m[8]; d->m[9] = s->m[9]; d->m[10] = s->m[10]; d->m[11] = s->m[11];
    d->t.x = s->t.x; d->t.y = s->t.y; d->t.z = s->t.z; d->w = s->w;
}
#define SHAKE121(value, add, amp) { \
    f32 dist = value; \
    if (dist <= 1000.0f) { \
        D_0031BF24 = D_0031BDAC + add; \
        D_0031BF28 = amp; \
    } else if (dist < 1500.0f) { \
        D_0031BF24 = D_0031BDAC + add; \
        D_0031BF28 = (1.0f - (dist - 1000.0f) / 500.0f) * amp; \
    } \
}
#define PLAYER121 ((Player121 *)D_0031BEB4.unk0)

void func_001219A8(Obj121 *obj) {
    Wall121 *wall = obj->wall;
    f32 frac;

    if (wall->wait > 0.0f) {
        wall->wait -= D_002DAB30;
        return;
    }
    wall->timer += D_002DAB30;
    if (func_002C7DC8(obj->name, D_002E6180) == 0) {
        D_002DAC1C = wall->mode;
    }
    switch (wall->mode) {
    case 0:
        if (wall->timer > wall->delay) {
            wall->mode = 1;
            func_0024D2C0(func_0024DC88(obj, D_002E6128), 1);
            wall->timer = 0;
        }
        break;
    case 2:
        if (wall->timer > wall->holdTime) {
            wall->timer = 0;
            wall->mode = 3;
        }
        break;
    case 1:
    case 3: {
        V3_121 oldPos;
        V3_121 newPos;
        M4_121 *m;

        func_00275300(obj->model, &m);
        {
            V3_121 *s = &m->t;
            oldPos.x = s->x;
            oldPos.y = s->y;
            oldPos.z = s->z;
        }
        {
            V3_121 offset;
            M4_121 pose;
            V3_121 move;
            V3_121 point;
            M4_121 inv;
            V3_121 playerPos;
            M4_121 combined;

            if (wall->mode == 1) {
                frac = 1.0f - (wall->openTime - wall->timer) / wall->openTime;
                if (frac > 1.0f) {
                    frac = 1.0f;
                    if (wall->holdTime != 0.0f) {
                        wall->mode = 2;
                    } else {
                        wall->mode = 3;
                    }
                    wall->timer = 0;
                    D_0031BF24 = 0;
                    D_0031BF28 = 0;
                } else {
                    SHAKE121(func_00144A08(obj, 0, 0.0f), 0.5f, 0.005f);
                }
                if (wall->flag) {
                    func_0028C3A8(&offset, (V3_121 *)&wall->pose.m[8], frac * wall->dist);
                } else {
                    func_0028C3A8(&offset, (V3_121 *)&wall->pose.m[0], frac * wall->dist);
                }
            } else {
                frac = 1.0f - (wall->closeTime - wall->timer) / wall->closeTime;
                if (frac > 1.0f) {
                    frac = 1.0f;
                    if (wall->shutTime != 0.0f) {
                        wall->mode = 4;
                        func_0024D2C0(func_0024DC88(obj, D_002E6138), 0);
                        func_0024D438(func_0024DC88(obj, D_002E6128));
                    } else {
                        wall->mode = 5;
                        func_0024D2C0(func_0024DC88(obj, D_002E6128), 1);
                    }
                    wall->timer = 0;
                    SHAKE121(func_00144A08(obj, 0, wall->timer), 0.3f, 0.01f);
                }
                if (wall->flag) {
                    func_0028C3A8(&offset, (V3_121 *)&wall->pose.m[8], wall->dist + frac * wall->dist2);
                } else {
                    func_0028C3A8(&offset, (V3_121 *)&wall->pose.m[0], wall->dist + frac * wall->dist2);
                }
            }
            copyM121(&pose, &wall->pose);
            func_0028BA40(&pose.t, &offset);
            func_00274ED8(obj->model, &pose, 0);
            copyV121(&newPos, &pose.t);
            func_0028BBF8(&move, &newPos, &oldPos);
            copyV121(&point, (V3_121 *)obj->model);
            func_0028D7F8(&point, &pose);
            copyV121(&pose.t, &point);
            copyV121(&playerPos, &PLAYER121->pos);
            func_00275280(PLAYER121->model, &inv);
            func_0028D7F8(&playerPos, &inv);
            copyV121(&inv.t, &playerPos);
            func_0028D298(&inv);
            func_0028CBA0(&combined, &pose, &inv);
            if (func_002648D0(PLAYER121->unkF4, &combined, (char *)obj->model + 0x10)) {
                M4_121 playerPose;
                func_00275280(PLAYER121->model, &playerPose);
                func_0028BA40(&playerPose.t, &move);
                func_00274ED8(PLAYER121->model, &playerPose, 0);
                if (D_0032558C) {
                    if (D_0031BFB0) {
                        Player121 *p = PLAYER121;
                        Hit121 *hit = &p->hit;
                        func_002C5700(hit, 0, sizeof(Hit121));
                        hit->attacker = (s32)obj;
                        hit->damage = 255.0f;
                        hit->unk24 = 1;
                        hit->unk28 = 1;
                        copyV121(&hit->pos, &playerPos);
                        D_0031BFB0 = 0;
                    } else {
                        D_0031BFB0 = (s32)obj;
                        if (func_00101050(PLAYER121) == 0) {
                            Player121 *p = PLAYER121;
                            Hit121 *hit = &p->hit;
                            func_002C5700(hit, 0, sizeof(Hit121));
                            hit->damage = 1.0f;
                            hit->attacker = (s32)obj;
                            hit->unk24 = 1;
                            hit->unk28 = 1;
                            copyV121(&hit->pos, &playerPos);
                        }
                    }
                }
            }
        }
        break;
    }
    case 4:
        if (wall->timer > wall->shutTime) {
            wall->timer = 0;
            wall->mode = 5;
            func_0024D2C0(func_0024DC88(obj, D_002E6128), 1);
        }
        break;
    case 5: {
        V3_121 offset;
        M4_121 pose;

        frac = (wall->backTime - wall->timer) / wall->backTime;
        if (frac < 0.0f) {
            frac = 0.0f;
            wall->timer = frac;
            if (wall->delay != 0.0f) {
                wall->mode = 0;
                func_0024D2C0(func_0024DC88(obj, D_002E6148), 0);
                func_0024D438(func_0024DC88(obj, D_002E6128));
            } else {
                wall->mode = 1;
                func_0024D2C0(func_0024DC88(obj, D_002E6128), 1);
            }
        }
        if (wall->flag) {
            func_0028C3A8(&offset, (V3_121 *)&wall->pose.m[8], frac * (wall->dist + wall->dist2));
        } else {
            func_0028C3A8(&offset, (V3_121 *)&wall->pose.m[0], frac * (wall->dist + wall->dist2));
        }
        copyM121(&pose, &wall->pose);
        func_0028BA40(&pose.t, &offset);
        func_00274ED8(obj->model, &pose, 0);
        break;
    }
    }
}
