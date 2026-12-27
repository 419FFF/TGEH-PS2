#include "common.h"

typedef struct { float x, y, z; } V3A8;
typedef struct { float value; char pad[0x14]; } AxisA8;
typedef struct { char pad0[0x10]; AxisA8 *axes; } InputA8;
typedef struct { char pad0[0x2C]; int model; } ActorA8;
typedef struct {
    char pad0[0xC];
    float fC;
    int camera;
    int bank;
    char pad18[0x60 - 0x18];
    int h60;
    char pad64[0x70 - 0x64];
    float cam[4][4];
    char padB0[0xE0 - 0xB0];
    V3A8 vE0;
    char padEC[0xFC - 0xEC];
    int flagFC;
    float velX, velY;
    char pad108[4];
    V3A8 v10C;
    signed char count118;
    char pad119[3];
    int mode;
    char pad120[0xC];
    int h12C;
    float f130, f134;
    char pad138[0x150 - 0x138];
    int h150;
    char pad154[0x160 - 0x154];
    float look[4][4];
    char pad1A0[0x1E0 - 0x1A0];
    int h1E0;
    char pad1E4[0x1F0 - 0x1E4];
    V3A8 v1F0;
    char pad1FC[0x260 - 0x1FC];
    V3A8 v260;
    char pad26C[0xB48 - 0x26C];
    ActorA8 *actor;
    char padB4C[0xB80 - 0xB4C];
    V3A8 vB80;
} StateA8;
extern StateA8 D_0032EC70;
extern V3A8 D_0032F8C4;
extern InputA8 *D_0031BEC4;
extern int D_003279D8;
extern char D_002F39B0[];
int func_001C8130(int, char *);
void func_00211918(float (*)[4], float);
void func_00212370(float (*)[4], float (*)[4], float (*)[4]);
void func_00212E00(float (*)[4], int);
void func_00213000(int, V3A8 *);
void func_00230368(int, float, float);
void func_0024DC68(int, float);
void func_00274ED8(int, float (*)[4], int);
void func_00275280(int, float (*)[4]);
void func_002756A8(int, int);
void func_0028BA40(V3A8 *, V3A8 *);
void func_0028BAC8(V3A8 *, V3A8 *, V3A8 *);
void func_0028BBF8(V3A8 *, V3A8 *, V3A8 *);
void func_0028C328(V3A8 *, float);

static inline void mtxCopyA8(float (*d)[4], float (*s)[4])
{
    d[0][0] = s[0][0]; d[0][1] = s[0][1]; d[0][2] = s[0][2]; d[0][3] = s[0][3];
    d[1][0] = s[1][0]; d[1][1] = s[1][1]; d[1][2] = s[1][2]; d[1][3] = s[1][3];
    d[2][0] = s[2][0]; d[2][1] = s[2][1]; d[2][2] = s[2][2]; d[2][3] = s[2][3];
    d[3][0] = s[3][0]; d[3][1] = s[3][1]; d[3][2] = s[3][2]; d[3][3] = s[3][3];
}

static inline void vcopyA8(V3A8 *d, V3A8 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void func_00211A88(int mode)
{
    float mtx[4][4];
    float local[4][4];
    float (*cam)[4];
    float (*look)[4];
    float minX, maxX, minY, maxY, midY;
    float stick = 0.0f;
    float value;
    float speed;
    int handle;

    D_0032EC70.mode = mode;
    cam = D_0032EC70.cam;
    look = D_0032EC70.look;
    func_00275280(D_0032EC70.camera, mtx);
    mtxCopyA8(local, cam);
    minX = mtx[3][0] + -380.0f;
    maxX = mtx[3][0] + 380.0f;
    minY = mtx[3][1] + 160.0f;
    maxY = mtx[3][1] + 610.0f;
    midY = mtx[3][1] + 200.0f;
    D_0032EC70.flagFC = D_0031BEC4->axes[D_003279D8].value > stick && cam[3][1] >= midY && D_0032EC70.count118 < 5;
    func_002756A8(D_0032EC70.h1E0, D_0032EC70.flagFC);

    switch (mode) {
    case 0:
        stick = D_0031BEC4->axes[0].value;
        D_0032EC70.velX += stick * 4.5f;
        D_0032EC70.velY += D_0031BEC4->axes[1].value * 4.5f;
        break;
    case 3:
        func_0028BA40((V3A8 *)cam[3], &D_0032EC70.v10C);
        func_0028C328(&D_0032EC70.v10C, -0.7f);
        func_00230368(D_0032EC70.h12C, D_0032EC70.f130, D_0032EC70.f134);
        D_0032EC70.fC = D_0032EC70.f134;
        break;
    case 2:
        D_0032EC70.velX += 4.5f;
        break;
    }

    handle = func_001C8130(D_0032EC70.bank, D_002F39B0);
    speed = D_0032EC70.velY * 0.1f;
    if (!(speed >= 0.0f)) {
        speed = -speed;
    }
    value = speed - 0.1f;
    if (value < 0.0f) {
        value = 0.0f;
    }
    if (value > 1.0f) {
        value = 1.0f;
    }
    func_0024DC68(handle, value);

    D_0032EC70.velX *= 0.75f;
    D_0032EC70.velY *= 0.75f;
    if (__builtin_fabsf(D_0032EC70.velX) < 0.01f) {
        D_0032EC70.velX = 0.0f;
    }
    if (__builtin_fabsf(D_0032EC70.velY) < 0.01f) {
        D_0032EC70.velY = 0.0f;
    }

    cam[3][0] -= D_0032EC70.velX;
    cam[3][1] += D_0032EC70.velY;
    if (cam[3][0] < minX) {
        D_0032EC70.velX = 0.0f;
        cam[3][0] = minX;
        vcopyA8(&D_0032F8C4, &D_0032F8C4 - 7);
    } else if (cam[3][0] > maxX) {
        D_0032EC70.velX = 0.0f;
        cam[3][0] = maxX;
        vcopyA8(&D_0032F8C4, &D_0032F8C4 - 7);
    }
    look[3][0] = cam[3][0];
    if (cam[3][1] < minY) {
        cam[3][1] = minY;
        D_0032EC70.velY = 0.0f;
        vcopyA8(&D_0032F8C4, &D_0032F8C4 - 7);
    } else if (cam[3][1] < midY) {
        D_0032EC70.velY = 0.0f;
        cam[3][1] = midY;
        vcopyA8(&D_0032F8C4, &D_0032F8C4 - 7);
    } else if (cam[3][1] > maxY) {
        cam[3][1] = maxY;
        D_0032EC70.velY = 0.0f;
        vcopyA8(&D_0032F8C4, &D_0032F8C4 - 7);
    }

    func_00212370(cam, look, local);
    {
        float view[4][4];
        float world[4][4];
        V3A8 offset;

        func_00212E00(D_0032EC70.cam, D_0032EC70.h60);
        func_00212E00(D_0032EC70.look, D_0032EC70.h150);
        func_00275280(D_0032EC70.h60, world);
        func_00275280(D_0032EC70.h1E0, view);
        func_0028BBF8(&offset, (V3A8 *)world[3], &D_0032EC70.vE0);
        func_0028BAC8((V3A8 *)view[3], &offset, &D_0032EC70.v260);
        func_00274ED8(D_0032EC70.h1E0, view, 0);
        func_00213000(D_0032EC70.h1E0, &D_0032EC70.v1F0);
        if (mode != 1) {
            func_00211918(local, midY);
        }
        func_00275280(D_0032EC70.actor->model, world);
        func_0028BAC8((V3A8 *)world[3], &D_0032EC70.vB80, &offset);
        func_00274ED8(D_0032EC70.actor->model, world, 0);
    }
}
