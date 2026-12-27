#include "common.h"

typedef struct { f32 x, y, z; } Vec3_21A;
typedef struct { f32 x, y, z, w; } Vec4_21A;
typedef struct { u8 pad0[0x10]; s16 unk10; u8 pad12[6]; } Entry_21A;
typedef struct { u8 pad0[0x10]; Entry_21A *entries; } Level_21A;
typedef struct { u8 pad0[0x20]; s32 bank; } Snd_21A;

s32 func_0024DC88(s32, void *);
void func_0024D2C0(s32, s32);
void func_0028D5A8(void *, void *);
void func_0028BAC8(void *, void *, void *);
void func_0028BBF8(void *, void *, void *);
void func_0028C3A8(void *, void *, f32);
f32 func_0028BF30(void *);
void func_0028BA40(void *, void *);
void func_00212E00(void *, s32);
f32 func_001C5B70(void);
s32 func_0021B120(void *);
extern u8 *D_00332534;
extern Level_21A *D_0031BEC4;
extern s32 D_003279D8, D_003279DC;
extern char D_002F4378[], D_002F4388[];

#define G(t, o) (*(t *)(g + (o)))
#define A(t, o) (*(t *)(e + (o)))
#define P(t, o) (*(t *)(p + (o)))

static inline void set_21A(Vec3_21A *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void copy_21A(Vec3_21A *d, Vec3_21A *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void func_0021AAE8(void)
{
    u8 *g = D_00332534;
    u8 *p = g + 0x410;
    u8 *e = g + 0x4C0;
    Vec4_21A v;
    Vec4_21A t;

    switch (P(s32, 0x9C)) {
    case 0:
        set_21A((Vec3_21A *)&v, 0.0f, 400.0f, 0.0f);
        func_0028D5A8(&v, p + 0x10);
        func_0028BAC8(p + 0x90, p + 0x40, &v);
        P(s32, 0x9C) = 1;
        break;
    case 1:
        func_0028BBF8(&t, p + 0x90, p + 0x40);
        func_0028C3A8(&v, &t, 0.5f);
        if (func_0028BF30(&v) > 10.0f) {
            func_0028BA40(p + 0x40, &v);
        } else {
            P(s32, 0x9C) = 2;
        }
        break;
    case 2:
        if (G(s32, 0x5F4) == 1 && D_0031BEC4->entries[D_003279DC].unk10 != 0) {
            G(s32, 0x4AC) = 3;
        }
        break;
    case 3:
        set_21A((Vec3_21A *)&v, 0.0f, -400.0f, 0.0f);
        func_0028D5A8(&v, p + 0x10);
        func_0028BAC8(p + 0x90, p + 0x40, &v);
        P(s32, 0x9C) = 4;
        break;
    case 4:
        func_0028BBF8(&t, p + 0x90, p + 0x40);
        func_0028C3A8(&v, &t, 0.5f);
        if (func_0028BF30(&v) > 10.0f) {
            func_0028BA40(p + 0x40, &v);
        } else {
            func_0024D2C0(func_0024DC88(((Snd_21A *)D_00332534)->bank, D_002F4378), 0);
            P(s32, 0x9C) = 5;
        }
        break;
    case 5:
        if (G(s32, 0x780) == 7) {
            if (G(s32, 0x788) >= 2) {
                G(s32, 0x780) = 9;
            } else {
                G(s32, 0x788)++;
                G(f32, 0x6E4) *= 0.75f;
                G(f32, 0x6F4) *= 0.75f;
                G(f32, 0x704) *= 0.75f;
            }
        }
        if (G(s32, 0x6B0) == 7) {
            G(s32, 0x6B0) = 10;
            set_21A((Vec3_21A *)(g + 0x69C), -30.0f, 50.0f, 0.0f);
        }
        P(s32, 0x9C) = 0;
        break;
    }
    func_00212E00(p + 0x10, P(s32, 4));
    switch (A(s32, 0x134)) {
    case 0:
        break;
    case 1:
        if (D_0031BEC4->entries[D_003279D8].unk10 != 0) {
            s32 mode;

            func_0024D2C0(func_0024DC88(((Snd_21A *)D_00332534)->bank, D_002F4388), 0);
            mode = G(s32, 0x4AC);
            if (mode == 2) {
                set_21A((Vec3_21A *)&v, 0.0f, 100.0f, 0.0f);
                func_0028D5A8(&v, e + 0x10);
                func_0028BAC8(e + 0x120, e + 0x40, &v);
                A(s32, 0x134) = mode;
                if (G(s32, 0x780) == 7) {
                    G(s32, 0x780) = 8;
                    set_21A((Vec3_21A *)(g + 0x76C), -30.0f, 50.0f, 0.0f);
                }
                if (G(s32, 0x6B0) == 7) {
                    G(s32, 0x6B0) = 8;
                    set_21A((Vec3_21A *)(g + 0x69C), -15.0f, 50.0f, 0.0f);
                }
            }
        }
        break;
    case 2:
        func_0028BBF8(&t, e + 0x120, e + 0x40);
        func_0028C3A8(&v, &t, 0.5f);
        if (func_0028BF30(&v) > 5.0f) {
            func_0028BA40(e + 0x40, &v);
            func_0028BA40(e + 0xD0, &v);
            copy_21A((Vec3_21A *)(g + 0x830), (Vec3_21A *)&v);
        } else {
            if (G(s32, 0x840) == 1) {
                G(s32, 0x840) = 2;
            }
            A(s32, 0x134) = 3;
        }
        break;
    case 3:
        A(s32, 0x134) = 4;
        A(f32, 0x130) = 0.5235988f;
        A(s32, 0x12C) = 0;
        if (G(s32, 0x840) == 2) {
            f32 r;
            Vec3_21A *q;

            G(s32, 0x840) = 3;
            r = func_001C5B70();
            q = (Vec3_21A *)(g + 0x830);
            q->x = -15.0f;
            G(f32, 0x83C) = -(r * 20.0f + 10.0f) / 57.295776f;
            q->y = 40.0f;
            q->z = 0.0f;
        }
        break;
    case 4:
        if (func_0021B120(e)) {
            A(s32, 0x134) = 5;
        }
        break;
    case 5:
        A(f32, 0x130) = 0.0f;
        A(s32, 0x134) = 6;
        break;
    case 6:
        if (func_0021B120(e)) {
            set_21A((Vec3_21A *)&v, 0.0f, -100.0f, 0.0f);
            func_0028D5A8(&v, e + 0x10);
            func_0028BAC8(e + 0x120, e + 0x40, &v);
            A(s32, 0x134) = 7;
        }
        break;
    case 7:
        func_0028BBF8(&t, e + 0x120, e + 0x40);
        func_0028C3A8(&v, &t, 0.5f);
        if (func_0028BF30(&v) > 5.0f) {
            func_0028BA40(e + 0x40, &v);
            func_0028BA40(e + 0xD0, &v);
        } else {
            A(s32, 0x134) = 1;
        }
        break;
    }
    func_00212E00(e + 0x10, A(s32, 4));
    func_00212E00(e + 0xA0, A(s32, 0x94));
}
