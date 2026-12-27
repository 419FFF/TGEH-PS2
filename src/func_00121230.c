#include "common.h"

typedef struct { f32 x, y, z; } V3_121;
typedef struct { f32 m[12]; V3_121 t; f32 w; } M4_121;
typedef struct { s32 mode; void *model; s32 pad8[2]; M4_121 pose; V3_121 axis; f32 delay; f32 openTime; f32 holdTime; f32 closeTime; f32 dist; f32 timer; f32 wait; s32 flag; } Door121;
typedef struct { V3_121 pos; s32 padC; s32 attacker; s32 pad14; f32 damage; s32 pad1C[2]; u8 unk24; s32 unk28; } Hit121;
typedef struct { char pad0[0x2C]; void *model; char pad30[0xE8 - 0x30]; V3_121 pos; char unkF4[0x150 - 0xF4]; Hit121 hit; } Player121;
typedef struct { char pad[0x110]; Door121 *door; } Obj121;
extern f32 D_002DAB30;
extern char D_002E6128[], D_002E6138[], D_002E6148[];
extern s32 D_0031BFB0;
extern u8 D_0032558C;
s32 func_0024DC88(void *, char *);
void func_0024D2C0(s32, s32);
void func_0024D438(s32);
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
#define PLAYER121 ((Player121 *)D_0031BEB4.unk0)

void func_00121230(Obj121 *obj) {
    Door121 *door = obj->door;
    f32 frac;

    if (door->wait > 0.0f) {
        door->wait -= D_002DAB30;
        return;
    }
    if (door->model == NULL) {
        return;
    }
    door->timer += D_002DAB30;
    switch (door->mode) {
    case 0:
        if (door->timer > door->delay) {
            door->mode = 1;
            func_0024D2C0(func_0024DC88(obj, D_002E6128), 1);
            door->timer = 0.0f;
        }
        break;
    case 1: {
        V3_121 oldPos;
        V3_121 newPos;
        M4_121 *m;

        func_00275300(door->model, &m);
        {
            V3_121 *s = &m->t;
            oldPos.x = s->x;
            oldPos.y = s->y;
            oldPos.z = s->z;
        }
        frac = 1.0f - (door->openTime - door->timer) / door->openTime;
        if (frac > 1.0f) {
            door->mode = 2;
            frac = 1.0f;
            func_0024D2C0(func_0024DC88(obj, D_002E6138), 0);
            func_0024D438(func_0024DC88(obj, D_002E6128));
            door->timer = 0.0f;
        }
        {
            V3_121 offset;
            M4_121 pose;
            V3_121 move;
            V3_121 point;
            M4_121 inv;
            V3_121 playerPos;
            M4_121 combined;

            func_0028C3A8(&offset, &door->axis, frac * door->dist);
            copyM121(&pose, &door->pose);
            func_0028BA40(&pose.t, &offset);
            func_00274ED8(door->model, &pose, 0);
            copyV121(&newPos, &pose.t);
            func_0028BBF8(&move, &newPos, &oldPos);
            copyV121(&point, (V3_121 *)door->model);
            func_0028D7F8(&point, &pose);
            copyV121(&pose.t, &point);
            copyV121(&playerPos, &PLAYER121->pos);
            func_00275280(PLAYER121->model, &inv);
            func_0028D7F8(&playerPos, &inv);
            copyV121(&inv.t, &playerPos);
            func_0028D298(&inv);
            func_0028CBA0(&combined, &pose, &inv);
            if (func_002648D0(PLAYER121->unkF4, &combined, (char *)door->model + 0x10)) {
                M4_121 playerPose;
                func_00275280(PLAYER121->model, &playerPose);
                func_0028BA40(&playerPose.t, &move);
                func_00274ED8(PLAYER121->model, &playerPose, 0);
                if (door->flag == 0 && D_0032558C) {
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
    case 2:
        if (door->timer > door->holdTime) {
            door->timer = 0.0f;
            door->mode = 3;
            func_0024D2C0(func_0024DC88(obj, D_002E6128), 1);
        }
        break;
    case 3: {
        V3_121 offset;
        M4_121 pose;

        frac = (door->closeTime - door->timer) / door->closeTime;
        if (frac < 0.0f) {
            frac = 0.0f;
            door->mode = 0;
            door->timer = frac;
            func_0024D2C0(func_0024DC88(obj, D_002E6148), 0);
            func_0024D438(func_0024DC88(obj, D_002E6128));
        }
        func_0028C3A8(&offset, &door->axis, frac * door->dist);
        copyM121(&pose, &door->pose);
        func_0028BA40(&pose.t, &offset);
        func_00274ED8(door->model, &pose, 0);
        break;
    }
    }
}
