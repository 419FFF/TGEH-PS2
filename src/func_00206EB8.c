#include "common.h"

typedef struct { f32 m[4][4]; } Mtx206;
typedef struct { f32 x, y, z; } Vec206;
typedef struct { f32 x, y, z, w; } Vec4_206;
typedef struct { f32 m[9]; } Mtx33_206;
typedef struct { char pad0[0x2C]; void *model; } Obj206;
typedef struct { Obj206 *obj; s32 snd; s32 state; } G206;
typedef struct {
    char pad0[0x130];
    s16 left;
    char pad132[0x16];
    s16 right;
} Pad206;
typedef struct { char pad0[0x10]; char *pad; } Ctl206;

extern G206 D_0032AD40;
extern Ctl206 *D_0031BEC4;
extern s32 D_003279C8;
extern void *D_00327A88;
extern s32 D_002DB1C4;
extern s32 D_002DB1C8;
extern f32 D_002DB1CC;
extern f32 D_002DB1D0;
extern f32 D_002DAB30;
extern char D_002DB1D8[];
extern char D_002F35F8[];
extern Mtx33_206 D_002F3608;
extern f32 D_0032CCC8;
extern f32 D_0032CCCC;
extern Vec4_206 D_0032CCD8;
extern Vec4_206 D_0032CCE8;
extern void func_00206DD0(Vec206 *, char *, s32);
extern void func_0024D2C0(s32, s32);
extern s32 func_0024DC88(s32, char *);
extern void func_00275280(void *, Mtx206 *);
extern void func_0028D5A8(Vec206 *, Mtx206 *);
extern void func_0028D628(Vec4_206 *, Vec206 *, Mtx206 *);

static inline f32 abs206(f32 x) {
    return x >= 0.0f ? x : -x;
}

static inline void set206(Vec206 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void set4_206(Vec4_206 *v, f32 x, f32 y, f32 z, f32 w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}

static inline void copy206(Vec206 *d, Vec206 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void tick206(f32 *input) {
    if (D_002DB1C4 == 0) {
        if (D_002DB1CC != 0.0f) {
            D_002DB1CC -= D_002DAB30;
            if (D_002DB1CC <= 0.0f) {
                D_002DB1CC = 0.0f;
            }
        } else if (D_002DB1C8 != 0) {
            *input = 1.0f;
            if (--D_002DB1C8 != 0) {
                D_002DB1CC = 0.5f;
            }
        }
    }
}

s32 func_00206EB8(void) {
    Vec206 axis;
    Mtx206 base;
    Vec206 v;
    Mtx206 m;
    f32 input;
    char *pad;
    f32 zero;

    func_00275280(D_0032AD40.obj->model, &base);
    pad = D_0031BEC4->pad;
    input = *(f32 *)(pad + D_003279C8 * 0x18);
    if (((Pad206 *)pad)->left) {
        input = -1.0f;
    }
    if (((Pad206 *)pad)->right) {
        input = 1.0f;
    }
    zero = 0.0f;
    if (D_002DB1C4 == 0) {
        if (D_002DB1CC != zero) {
            D_002DB1CC -= D_002DAB30;
            if (D_002DB1CC <= zero) {
                D_002DB1CC = zero;
            }
        } else if (D_002DB1C8 != 0) {
            input = 1.0f;
            if (--D_002DB1C8 != 0) {
                D_002DB1CC = 0.5f;
            }
        }
    }
    if (abs206(input) > 0.1f) {
        Mtx33_206 rot;
        Vec206 tmp;

        D_002DB1D0 = 0.15f;
        func_0024D2C0(func_0024DC88(D_0032AD40.snd, D_002F35F8), 0);
        if (input > 0.0f) {
            input = 1.0f;
        } else {
            input = -1.0f;
        }
        set206(&v, 0.0f, input, 0.0f);
        if (input == 1.0f) {
            set206(&axis, -1.0f, 0.0f, 0.0f);
        }
        if (input == -1.0f) {
            set206(&axis, 1.0f, 0.0f, 0.0f);
        }
        func_00275280(D_00327A88, &m);
        func_0028D5A8(&v, &m);
        rot = D_002F3608;
        copy206(&tmp, &v);
        func_00206DD0(&tmp, D_002DB1D8, 6);
        set4_206(&D_0032CCD8, 0.0f, 1.0f, 0.0f, D_002DB1D0);
        D_0032CCC8 = 1.5707965f;
        D_0032CCCC = input;
        D_0032AD40.state = 2;
        func_0028D628(&D_0032CCE8, &axis, &base);
        set4_206(&D_0032CCE8, 0.0f, 0.0f, 0.0f, 0.0f);
    }
    return 0;
}
