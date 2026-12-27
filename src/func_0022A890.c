#include "common.h"

typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx;
typedef struct {
    u8 *ent;
    u32 state;
    f32 timer;
    Mtx mtx;
    f32 vel;
    f32 height;
    f32 maxHeight;
} Stal;
typedef struct { s32 state; u8 *anim; f32 unk8; } Boss;

extern f32 D_002DAB30;
extern char D_002F5948[], D_002F5958[], D_002F5968[], D_002F5978[], D_002F5990[], D_002F59A8[];
extern Boss D_003374B0;
extern f32 D_00337E18;
extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;

extern void *func_0024DC88(void *, char *);
extern void func_0024DC30(void *, f32);
extern void func_0024D438(void *);
extern void func_0024D2C0(void *, s32);
extern void *func_0024DD18(char *);
extern void func_00275280(void *, Mtx *);
extern void func_00274ED8(void *, Mtx *, s32);
extern void func_002C5700(void *, s32, s32);
extern void func_0028D740(void *, f32 *, Mtx *);
extern void func_001B5108(Mtx *);
extern void func_001B3FF0(char *, void *, Mtx *, s32, s32);
extern s32 *func_001C8248(void *, char *, s32);
extern void func_001CE8E0(void *, s32, s32, s32, f32, f32);
extern void func_0010CED8(void *, s32, s32);

static inline u32 rnd(void) {
    union { u32 u; f32 f; } c;
    u32 *p;
    u32 sum;

    p = &D_00346208[D_00346234];
    sum = *p + D_00346208[D_00346238];
    D_00346234--;
    c.u = (sum << 3) | (sum >> 29);
    *p = c.u;
    if (D_00346234 > 10) {
        D_00346234 = 10;
    }
    if (--D_00346238 > 10) {
        D_00346238 = 10;
    }
    return c.u;
}

static inline f32 ubits(u32 u) {
    union { u32 u; f32 f; } c;

    c.u = u;
    return c.f;
}

static inline f32 frand(void) {
    return ubits((rnd() & 0x7FFFFF) | 0x3F800000) - 1.0f;
}

void func_0022A890(Stal *o) {
    Mtx draw;
    Mtx pm;
    f32 pos[4];
    Mtx tm;
    u8 *p;
    f32 *src;
    f32 amp;

    switch (o->state) {
    case 0:
    case 1:
    case 3:
    case 5:
    case 7:
        break;
    case 2:
        func_0024DC30(func_0024DC88(o->ent, D_002F5948), 1.0f / (o->height / 2000.0f + 1.0f));
        o->height += o->vel * D_002DAB30;
        o->vel += D_002DAB30 * 1000.0f;
        if (o->maxHeight - 100.0f < o->height) {
            draw = o->mtx;
            draw.m[3][1] -= o->height;
            func_00275280(*(void **)((u8 *)D_0031BEB4.unk0 + 0x2C), &pm);
            if (__builtin_fabsf(draw.m[3][0] - pm.m[3][0]) < 100.0f && __builtin_fabsf(draw.m[3][2] - pm.m[3][2]) < 100.0f) {
                func_002C5700((u8 *)D_0031BEB4.unk0 + 0x150, 0, 0x2C);
                *((u8 *)D_0031BEB4.unk0 + 0x174) = 1;
                p = (u8 *)D_0031BEB4.unk0;
                *(u8 **)(p + 0x160) = o->ent;
                *(s32 *)(p + 0x178) = 0;
                src = (f32 *)(p + 0xE8);
                pos[0] = src[0];
                pos[1] = src[1];
                pos[2] = src[2];
                func_00275280(*(void **)(p + 0x2C), &tm);
                func_0028D740((u8 *)D_0031BEB4.unk0 + 0x150, pos, &tm);
                *(f32 *)((u8 *)D_0031BEB4.unk0 + 0x16C) = 1.0f;
            }
        }
        if (o->height > o->maxHeight) {
            o->height = o->maxHeight;
            o->state = 3;
            func_0024D438(func_0024DC88(o->ent, D_002F5948));
            func_0024D2C0(func_0024DC88(o->ent, D_002F5958), 0);
            draw = o->mtx;
            draw.m[3][1] -= o->height;
            draw.m[3][1] -= 250.0f;
            func_001B5108(&draw);
            func_001B3FF0(D_002F5968, D_003374B0.anim, &draw, 0, 0);
        }
        break;
    case 4:
        o->height += D_002DAB30 * 5.0f;
        if (o->height > 0.0f) {
            o->height = 0.0f;
        }
        break;
    case 6:
        func_0024DC30(func_0024DC88(o->ent, D_002F5948), 1.0f / (o->height / 2000.0f + 1.0f));
        o->height += o->vel * D_002DAB30;
        o->vel += D_002DAB30 * 1000.0f;
        if (o->height > 450.0f && D_003374B0.state == 8) {
            s32 *a;
            func_0024D2C0(func_0024DD18(D_002F5978), 0);
            D_003374B0.state = 9;
            a = func_001C8248(D_003374B0.anim, D_002F5990, 0);
            func_001CE8E0(D_003374B0.anim + 0x64, 1, a[0], a[1], *(f32 *)&a[2], 0.2f);
            D_003374B0.unk8 = 0.0f;
            func_0024D2C0(func_0024DD18(D_002F59A8), 1);
            func_0024D438(func_0024DC88(o->ent, D_002F5948));
            func_0024D2C0(func_0024DC88(o->ent, D_002F5958), 0);
        }
        if (o->height > o->maxHeight) {
            draw = o->mtx;
            draw.m[3][1] -= o->maxHeight;
            o->height = o->maxHeight;
            func_001B5108(&draw);
            func_0010CED8(o->ent, 0xFF, 1);
            func_001B3FF0(D_002F5968, D_003374B0.anim, &draw, 0, 0);
            o->state = 7;
        }
        break;
    case 8:
        if (o->timer > 0.5f) {
            o->state = 0;
        }
        break;
    }
    draw = o->mtx;
    draw.m[3][1] -= o->height;
    if (o->state == 4 && (amp = D_00337E18) > 0.0f) {
        draw.m[3][0] += (frand() - 0.5f) * amp * 10.0f;
        draw.m[3][1] += (frand() - 0.5f) * amp * 10.0f;
        draw.m[3][2] += (frand() - 0.5f) * amp * 10.0f;
    }
    func_00274ED8(*(void **)(o->ent + 0x2C), &draw, 0);
}
