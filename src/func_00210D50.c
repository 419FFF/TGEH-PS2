#include "common.h"

typedef struct { float x, y, z; } V3D5;
typedef struct {
    int handle;
    signed char state;
    char pad5[3];
    V3D5 pos;
    V3D5 vel;
    float angle, axisY, axisZ, targetAngle;
    int pad30[2];
    float x38, x3C;
} PieceD5;
typedef struct {
    char pad0[0x10];
    int camera;
    int bank;
    char pad18[0x70 - 0x18];
    V3D5 v70;
    char pad7C[0xA0 - 0x7C];
    V3D5 origin;
    char padAC[0xFC - 0xAC];
    int flagFC;
    float f100;
    char pad104[8];
    float spin[3];
    unsigned char count118;
    char pad119[0x720 - 0x119];
    PieceD5 pieces[16];
    int xB20;
    int xB24;
    unsigned char xB28;
    char padB29[3];
    float xB2C;
} StateD5;
extern StateD5 D_0032EC70;
extern int D_0031BDA8;
extern char D_002F39F8[], D_002F3A08[], D_002F3A18[];
int func_001C5B20(void);
float func_001C5B70(void);
void func_00211498(PieceD5 *, float *);
void func_0024D2C0(int, int);
int func_0024DC88(int, char *);
void func_00274ED8(int, float *, int);
void func_002751D8(int);
void func_00275280(int, float *);
void func_0028BA40(V3D5 *, V3D5 *);
void func_0028BAC8(V3D5 *, V3D5 *, V3D5 *);
void func_0028BBF8(V3D5 *, V3D5 *, V3D5 *);
float func_0028BF30(V3D5 *);
void func_0028C1C8(V3D5 *, V3D5 *);
void func_0028C328(V3D5 *, float);
void func_0028D5A8(V3D5 *, V3D5 *);
void func_0028DF00(float *, float, float, float);

static inline void setD5(V3D5 *v, float x, float y, float z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

void func_00210D50(void)
{
    float world[16];
    float camera[16];
    V3D5 diff, dir;
    V3D5 target;
    V3D5 push;
    float floorY;
    int settled = 0;
    int i;

    D_0032EC70.xB28 = 0;
    func_00275280(D_0032EC70.camera, camera);
    floorY = camera[13] - 200.0f;
    for (i = 0; i < 16; i++) {
        PieceD5 *p = &D_0032EC70.pieces[i];
        func_00275280(p->handle, world);
        func_0028BAC8(&target, &D_0032EC70.origin, &p->pos);
        switch (p->state) {
        case 0:
            setD5(&p->vel, 0.0f, 0.0f, 0.0f);
            break;
        case 1:
            p->angle += (p->targetAngle - p->angle) / 5.0f;
            func_0028DF00(world, p->angle, p->axisY, p->axisZ);
            setD5(&push, 0.0f, 0.0f, D_0032EC70.xB2C);
            func_0028BA40(&p->vel, &push);
            func_0028BBF8(&diff, &target, (V3D5 *)&world[12]);
            func_0028C1C8(&dir, &diff);
            func_0028C328(&dir, func_0028BF30(&p->vel));
            func_0028BA40((V3D5 *)&world[12], &dir);
            func_0028BBF8(&dir, &target, (V3D5 *)&world[12]);
            if (func_0028BF30(&dir) > func_0028BF30(&diff)) {
                int j;
                D_0032EC70.count118++;
                p->state = 2;
                func_0024D2C0(func_0024DC88(D_0032EC70.bank, D_002F39F8), 0);
                for (j = 0; j < 2; j++) {
                    if (func_001C5B20() & 1) {
                        D_0032EC70.spin[j] = func_001C5B70() * 15.0f + 10.0f;
                    } else {
                        D_0032EC70.spin[j] = -func_001C5B70() * 15.0f - 10.0f;
                    }
                }
                D_0032EC70.spin[2] = 0.0f;
                world[12] = target.x;
                world[13] = target.y;
                world[14] = target.z;
                settled = 1;
            }
            break;
        case 2:
            p->state = 3;
            break;
        case 6:
            if (world[13] < floorY) {
                func_00211498(p, world);
                settled = 1;
                func_0024D2C0(func_0024DC88(D_0032EC70.bank, D_002F3A08), 0);
            } else {
                setD5(&push, 0.0f, -4.0f, 0.0f);
                func_0028BA40(&p->vel, &push);
                func_0028BA40((V3D5 *)&world[12], &p->vel);
            }
            break;
        case 7:
            if (world[13] < floorY) {
                p->state = 0;
                func_0024D2C0(func_0024DC88(D_0032EC70.bank, D_002F3A18), 0);
            } else {
                V3D5 push2;
                setD5(&push2, 0.0f, -12.0f, 0.0f);
                func_0028BA40(&p->vel, &push2);
                func_0028BA40((V3D5 *)&world[12], &p->vel);
            }
            break;
        case 3:
            if (D_0032EC70.flagFC != 0) {
                world[12] = target.x;
                world[13] = target.y;
                world[14] = target.z;
            } else if (D_0031BDA8 != D_0032EC70.xB24) {
                float d = D_0032EC70.origin.x - (camera[12] + -380.0f);
                D_0032EC70.xB24 = D_0031BDA8;
                D_0032EC70.count118--;
                if (!(d >= 0.0f)) {
                    d = -d;
                }
                if (d < 50.0f) {
                    setD5(&p->vel, 0.0f, 0.0f, 0.0f);
                    p->state = 6;
                } else {
                    setD5(&p->vel, -D_0032EC70.f100, 0.0f, -100.0f);
                    func_0028D5A8(&p->vel, &D_0032EC70.v70);
                    p->state = 7;
                }
            }
            break;
        case 4:
            break;
        case 5: {
            float step = -0.02f;
            if (p->x38 < 0.0f) {
                step = 0.02f;
            }
            p->x3C += step;
            p->x38 += p->x3C;
            func_0028DF00(world, 0.0f, 0.0f, p->x38);
            D_0032EC70.xB28++;
            break;
        }
        default:
            return;
        }
        func_00274ED8(p->handle, world, 0);
        if (settled) {
            func_002751D8(p->handle);
        }
    }
}
