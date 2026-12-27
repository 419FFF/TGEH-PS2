#include "common.h"

typedef struct State163 { s32 frame; } State163;
typedef struct Player163 {
    char pad0[0x2C];
    s32 anim;
    char pad30[0xE0];
    State163 *state;
} Player163;
typedef struct {
    s32 a, b;
    f32 c, d;
    s32 e, f;
    f32 g;
    f32 h;
    f32 i, j, k;
    f32 l;
    s32 m;
} Ent;
extern s32 func_00164238();
extern void func_00123238(s32, s32);
extern void func_00275280(s32, void *);
extern s32 *func_001C8248(s32, void *, s32);
extern void func_001CE8E0(s32, s32, s32, s32, f32, f32);
extern void func_001637A8();
extern void func_0015EC50(s32);
extern char D_002E9E50[];
extern char D_00302060[];
extern s32 D_00302050;
extern s32 D_00302058;
extern f32 D_0031BDAC;
extern Ent D_00301C40[];

static inline void reset163(Player163 *pl)
{
    D_00302050 = 0;
    D_00302058 = pl->state->frame;
}

void func_00163FC8(s32 arg0, s32 arg1, s32 arg2, f32 fa) {
    Ent *e;
    s32 *p;
    if (func_00164238() == 0) {
        reset163((Player163 *)D_0031BEB4.unk0);
        func_00123238(D_0031BEB4.unk0, 0);
        func_00275280(((Player163 *)D_0031BEB4.unk0)->anim, D_00302060);
        p = func_001C8248(D_0031BEB4.unk0, D_002E9E50, 0);
        func_001CE8E0(D_0031BEB4.unk0 + 0x64, 2, p[0], p[1], ((f32 *)p)[2], 0.0f);
    }
    e = &D_00301C40[D_00302050++];
    e->a = arg0;
    e->b = arg1;
    e->c = D_0031BDAC;
    e->d = fa;
    e->e = arg2;
    e->f = arg2;
    e->g = D_0031BDAC;
    e->h = 0.0f;
    e->i = 1.0f;
    e->j = 1.0f;
    e->k = D_0031BDAC;
    e->l = 0.0f;
    e->m = 1;
    if ((u32)D_00302050 >= 2) {
        e->i = D_00301C40[D_00302050 - 2].j;
        e->j = D_00301C40[D_00302050 - 2].j;
    } else {
        func_001637A8();
    }
    func_0015EC50(6);
}
