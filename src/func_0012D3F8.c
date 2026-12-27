#include "common.h"

typedef struct { f32 v; char pad4[0x14]; } Entry_12D3F8;
typedef struct { s32 unk0; s32 mode; s32 unk8; s32 unkC; Entry_12D3F8 *axis; } Input_12D3F8;
typedef struct { s32 state; f32 speed; } Move_12D3F8;
typedef struct {
    s32 unk0; char pad4[0xC]; f32 mtx[16]; char pad50[0x60]; f32 velX; f32 velY; f32 velZ;
    char padBC[0x340 - 0xBC]; Move_12D3F8 move; char pad348[0xC]; s32 unk354;
} State_12D3F8;
typedef struct { char pad0[0x2C]; void *model; } Entity_12D3F8;
extern Input_12D3F8 *D_0031BEC4;
extern s32 D_0031BEC8, D_003279B8, D_003279BC;
extern void *D_00327A88;
extern char D_002E68F8[], D_002E6F60[], D_002E6F70[], D_002E6F80[];
s32 func_00125178(Entity_12D3F8 *, State_12D3F8 *, s32, f32);
f32 *func_001C8248(Entity_12D3F8 *, char *, s32);
s32 func_001CA358(void);
void func_00274ED8(void *, f32 *, s32);
void func_00275280(void *, f32 *);
f32 func_0028B798(f32, f32);
f32 func_0028BEE8(f32 *);
f32 func_0028BF30(f32 *);
void func_0028C0A0(f32 *);
void func_0028C3A8(f32 *, f32 *, f32);
void func_0028C990(f32 *);
void func_0028D5A8(f32 *, f32 *);
void func_0028D628(f32 *, f32 *, f32 *);
void func_0028DDA0(f32 *, f32);
void func_0028DF00(f32 *, f32, f32, f32);

static inline f32 abs12D3F8(f32 x) { return x >= 0.0f ? x : -x; }
static inline void store12D3F8(f32 *d, f32 *s) {
    d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
    d[4] = s[4]; d[5] = s[5]; d[6] = s[6]; d[7] = s[7];
    d[8] = s[8]; d[9] = s[9]; d[10] = s[10]; d[11] = s[11];
    d[12] = s[12]; d[13] = s[13]; d[14] = s[14]; d[15] = s[15];
}

s32 func_0012D3F8(Entity_12D3F8 *ent, State_12D3F8 *st) {
    f32 vel[4];
    f32 mtx[16];
    f32 cam[16];
    f32 stick[4];
    f32 dir[4];
    f32 proj[4];
    f32 nmtx[16];
    f32 angle;
    s32 mode;
    Move_12D3F8 *mv = &st->move;

    if (D_0031BEC4->mode == 3) {
        angle = abs12D3F8(D_0031BEC4->axis[D_003279BC].v);
    } else {
        stick[0] = D_0031BEC4->axis[D_003279B8].v;
        stick[1] = D_0031BEC4->axis[D_003279BC].v;
        func_0028B798(stick[0], stick[1]);
        angle = func_0028BEE8(stick);
    }
    if (st->unk354 == 0 && !(func_001CA358() & 0x80)) {
        angle = 0.0f;
    }
    mode = func_00125178(ent, st, mv->state, angle);
    switch (mode) {
    case 0:
        func_001C8248(ent, D_002E68F8, 0);
        mv->speed = 0.0f;
        break;
    case 1:
        mv->speed = *func_001C8248(ent, D_002E6F60, 0);
        break;
    case 2:
        mv->speed = *func_001C8248(ent, D_002E6F70, 0);
        D_0031BEC8 = 1;
        break;
    case 3:
        mv->speed = *func_001C8248(ent, D_002E6F80, 0);
        D_0031BEC8 = 1;
        break;
    }

    vel[0] = 0.0f;
    vel[1] = 0.0f;
    vel[2] = mv->speed;
    if (D_0031BEC4->mode == 3) {
        f32 x, z;

        if (D_0031BEC4->axis[D_003279BC].v < 0.0f) {
            vel[2] = -vel[2];
        }
        func_00275280(ent->model, mtx);
        func_0028DDA0(mtx, D_0031BEC4->axis[D_003279B8].v * 0.1f);
        func_00274ED8(ent->model, mtx, 0);
        store12D3F8(st->mtx, mtx);
        func_0028D5A8(vel, mtx);
        x = vel[0];
        z = vel[2];
        dir[0] = mtx[8];
        dir[1] = 0.0f;
        dir[2] = mtx[10];
        st->velX = x;
        st->velZ = z;
        func_0028C0A0(dir);
        func_0028C3A8(&st->velX, dir, func_0028BF30(vel));
    } else {
        f32 turn;
        f32 sign;

        func_00275280(ent->model, mtx);
        func_00275280(D_00327A88, cam);
        dir[0] = stick[0];
        dir[2] = stick[1];
        dir[1] = 0.0f;
        func_0028D5A8(dir, cam);
        func_0028D628(proj, dir, mtx);
        dir[1] = 0.0f;
        proj[1] = 0.0f;
        func_0028C0A0(dir);
        func_0028C0A0(proj);
        turn = func_0028B798(proj[0], proj[2]);
        sign = 1.0f;
        if (turn < 0.0f) {
            sign = -1.0f;
        }
        turn = abs12D3F8(turn);
        switch (mode) {
        case 0:
            if (turn > 0.1f) {
                mv->speed = 0.0f;
                turn = 0.1f;
            }
            break;
        case 1:
            if (turn > 0.2f) {
                mv->speed = 0.0f;
                turn = 0.2f;
            }
            break;
        case 2:
            if (turn > 0.3f) {
                turn = 0.3f;
                mv->speed = 0.0f;
            }
            break;
        case 3:
            if (turn > 0.3f) {
                turn = 0.3f;
                mv->speed *= 0.5f;
            }
            break;
        }
        turn *= sign * 0.75f;
        func_0028C990(nmtx);
        func_0028DF00(nmtx, 0.0f, turn + func_0028B798(mtx[8], mtx[10]), 0.0f);
        st->velX = dir[0] * mv->speed;
        nmtx[12] = mtx[12];
        nmtx[13] = mtx[13];
        nmtx[14] = mtx[14];
        st->velZ = dir[2] * mv->speed;
        if (angle != 0.0f) {
            func_00274ED8(ent->model, nmtx, 0);
            store12D3F8(st->mtx, nmtx);
        }
    }
    return mode;
}
