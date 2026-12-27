#include "common.h"

typedef struct { f32 m[4][4]; } Mtx1EE;
typedef struct { char pad0[0x2C]; void *model; } Obj1EE;
typedef struct {
    char pad0[0x9C];
    f32 x9C;
    char padA0[0x64];
    void *x104;
    char pad108[4];
    Obj1EE *x10C;
    char pad110[4];
    Obj1EE *x114;
    char pad118[0xEC];
    void *x204;
    void *x208;
    f32 x20C;
} Item1EE;
typedef struct { f32 v[4]; char pad[0x1F0]; } Vecs1EE;
typedef struct {
    char pad0[0x1F4];
    Vecs1EE vecs[4];
} Glob1EE;

extern char D_00328220[];
extern f32 D_002DAB30;
extern char D_002F15D8[];
extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;
extern void func_001CE058(void *, s32, s32, s32, f32, f32);
extern s32 func_001CE448(void *);
extern void func_0024D2C0(s32, s32);
extern s32 func_0024DC88(void *, char *);
extern void func_00274ED8(void *, Mtx1EE *, s32);
extern void func_00275280(void *, Mtx1EE *);
extern void func_0028BAC8(f32 *, f32 *, f32 *);
extern void func_0028D510(f32 *, f32 *, Mtx1EE *);
extern void func_0028DF00(Mtx1EE *, f32, f32, f32);

static inline u32 rotl1EE(u32 x) {
    return (x << 3) | (x >> 29);
}

static inline u32 rand1EE(void) {
    u32 v = rotl1EE(D_00346208[D_00346234] + D_00346208[D_00346238]);

    D_00346208[D_00346234] = v;
    if (--D_00346234 >= 11) {
        D_00346234 = 10;
    }
    if (--D_00346238 >= 11) {
        D_00346238 = 10;
    }
    return v;
}

static inline f32 randf1EE(void) {
    u32 i = (rand1EE() & 0x7FFFFF) | 0x3F800000;
    return *(f32 *)&i - 1.0f;
}

void func_001EE5D0(s32 index) {
    Item1EE *item = (Item1EE *)(D_00328220 + index * 0x200);
    Mtx1EE parent;
    Mtx1EE m;
    f32 offset[4];

    func_00275280(item->x10C->model, &m);
    func_0028DF00(&m, 0.0f, item->x9C, 0.0f);
    func_00275280(item->x114->model, &parent);
    func_0028D510(offset, ((Glob1EE *)D_00328220)->vecs[index].v, &parent);
    func_0028BAC8(m.m[3], offset, parent.m[3]);
    func_00274ED8(item->x10C->model, &m, 0);
    if (*(s32 *)(D_00328220 + 0x858) == 1) {
        if (item->x20C < 0.0f) {
            if (!func_001CE448(item->x208)) {
                if (item->x20C > -1.5f) {
                    func_001CE058(item->x204, 2, 0, 0xFFFF, 30.0f, 0.0f);
                    item->x20C = randf1EE() * 5.0f + 3.0f;
                    func_0024D2C0(func_0024DC88(item->x104, D_002F15D8), 0);
                } else {
                    func_001CE058(item->x208, 1, 0, 0xFFFF, 24.0f, 0.0f);
                    item->x20C += 1.0f;
                }
            }
        } else {
            item->x20C -= D_002DAB30;
            if (item->x20C < 0.0f) {
                func_001CE058(item->x208, 1, 0, 0xFFFF, 24.0f, 0.0f);
                item->x20C = -1.0f - (f32)(s32)(rand1EE() & 1);
            }
        }
    }
}
