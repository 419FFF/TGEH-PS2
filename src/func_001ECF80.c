#include "common.h"

typedef struct { f32 x, y, z; } V_ECF;
typedef struct { f32 x, y, z; } QV_ECF __attribute__((aligned(16)));
typedef struct { f32 m[4][4]; } M_ECF __attribute__((aligned(16)));
typedef struct {
    char _0[0x50];
    f32 turn;
    f32 throttle;
    s32 boost;
    f32 heading;
    f32 speed;
    char _64[0x98 - 0x64];
    f32 dot;
    char _9C[4];
    V_ECF vel;
    f32 maxSpeed;
    f32 baseSpeed;
    char _B4[0x108 - 0xB4];
    s32 model;
    char _10C[0x230 - 0x10C];
    s32 slowed;
    char _234[4];
    s32 dragged;
    s32 braking;
} Kart_ECF;
typedef struct {
    char _0[0x170];
    char leftAxle[0x40];
    char rightAxle[0x50];
} Ax_ECF;
typedef struct {
    Ax_ECF a;
    char _pad[0x200 - sizeof(Ax_ECF)];
} Ax2_ECF;
typedef struct {
    char _0[0x28];
    f32 dist[(0x864 - 0x28) / 4];
    s32 boosts;
    char _868[0x884 - 0x868];
    s32 current;
    f32 boostTimer;
} Race_ECF;

extern char D_00328220[];
extern f32 D_002DAB30;
extern char D_002F1508[], D_002F1520[];
extern void func_001B3FF0(char *, s32, char *, s32, s32);
extern s32 func_0024DD18(char *);
extern void func_0024D2C0(s32, s32);
extern f32 func_0028AFE8(f32);
extern f32 func_0028B230(f32);
extern f32 func_0028BE78(QV_ECF *, void *);
extern f32 func_0028BF30(QV_ECF *);
extern void func_0028C960(M_ECF *);
extern void func_0028D510(void *, void *, M_ECF *);
extern void func_0028DDA0(M_ECF *, f32);

#define RACE (*(Race_ECF *)D_00328220)
#define K(i) ((Kart_ECF *)(D_00328220 + ((i) << 9)))
#define AX ((Ax2_ECF *)D_00328220)

void func_001ECF80(s32 index) {
    QV_ECF local;
    M_ECF mtx;
    QV_ECF dir;
    QV_ECF forward;
    f32 drag;
    f32 len;
    f32 friction;

    if (K(index)->boost && RACE.boosts) {
        RACE.boosts--;
        RACE.boostTimer = 2.5f;
        func_0024D2C0(func_0024DD18(D_002F1508), 0);
        func_001B3FF0(D_002F1520, K(index)->model, AX[index].a.leftAxle, 1, 1);
        func_001B3FF0(D_002F1520, K(index)->model, AX[index].a.rightAxle, 1, 1);
    }
    K(index)->maxSpeed = K(index)->baseSpeed;
    if (index > 0) {
        K(index)->maxSpeed += (RACE.dist[0] / 70.0f * -4.0f + 3.0f + RACE.dist[0] - RACE.dist[index]) * 50.0f;
        if (K(index)->maxSpeed < 1000.0f) {
            K(index)->maxSpeed = 1000.0f;
        }
    } else if (RACE.boostTimer > 0.0f) {
        K(index)->maxSpeed += 500.0f;
    }
    drag = 0.98f;
    if (index == 0) {
        if (K(0)->slowed) {
            drag *= 0.85f;
        }
        if (K(0)->braking) {
            drag *= 0.9f;
        }
    }
    if (K(index)->dragged) {
        drag *= 0.999f;
    }
    K(RACE.current)->dragged = 0;
    func_0028C960(&mtx);
    func_0028DDA0(&mtx, -K(index)->heading);
    func_0028D510(&local, &K(index)->vel, &mtx);
    local.x *= drag;
    friction = 10000.0f;
    local.z *= drag;
    if (local.x > 0.0f) {
        local.x -= D_002DAB30 * friction;
        if (local.x < 0.0f) {
            local.x = 0.0f;
        }
    }
    if (local.x < 0.0f) {
        local.x += friction * D_002DAB30;
        if (local.x > 0.0f) {
            local.x = 0.0f;
        }
    }
    local.z += K(index)->throttle * K(index)->maxSpeed * D_002DAB30;
    if (local.z > 0.0f) {
        local.z -= D_002DAB30 * 50.0f;
        if (local.z < 0.0f) {
            local.z = 0.0f;
        }
    }
    if (local.z < 0.0f) {
        local.z += D_002DAB30 * 50.0f;
        if (local.z > 0.0f) {
            local.z = 0.0f;
        }
    }
    K(index)->speed = local.z;
    func_0028C960(&mtx);
    func_0028DDA0(&mtx, K(index)->heading);
    func_0028D510(&K(index)->vel, &local, &mtx);
    if (K(index)->vel.x > 3000.0f) {
        K(index)->vel.x = 3000.0f;
    }
    if (K(index)->vel.x < -3000.0f) {
        K(index)->vel.x = -3000.0f;
    }
    if (K(index)->vel.z > 3000.0f) {
        K(index)->vel.z = 3000.0f;
    }
    if (K(index)->vel.z < -3000.0f) {
        K(index)->vel.z = -3000.0f;
    }
    dir.y = 0.0f;
    K(index)->vel.y = 0.0f;
    dir.x = func_0028AFE8(K(index)->heading);
    dir.z = func_0028B230(K(index)->heading);
    func_0028BE78(&dir, &K(index)->vel);
    K(index)->heading += K(index)->turn * 2.0f * D_002DAB30;
    dir.x = func_0028AFE8(K(index)->heading);
    dir.z = func_0028B230(K(index)->heading);
    forward.x = K(index)->vel.x;
    forward.y = 0.0f;
    forward.z = K(index)->vel.z;
    len = func_0028BF30(&forward);
    if (len != 0.0f) {
        forward.x /= len;
        forward.z /= len;
    }
    K(index)->dot = func_0028BE78(&dir, &forward);
}
