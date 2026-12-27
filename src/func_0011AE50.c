#include "common.h"

typedef struct { u32 count; s32 unk4; s32 loop; } Anim_11A;
typedef struct { Anim_11A *anim; f32 speed; s32 flag; s32 unkC; s32 state; f32 time; } S_11A;
typedef struct { u8 pad[0x2C]; s32 obj; } O_11A;
typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx_11A;
typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec_11A;
extern void func_00145378(Anim_11A *, f32 *, Vec_11A *, Vec_11A *, s32, f32);
extern void func_00174028(Mtx_11A *, Vec_11A *);
extern void func_00274ED8(s32, Mtx_11A *, s32);
extern void func_002751D8(s32);
extern void func_00275280(s32, Mtx_11A *);
extern void func_00275860(Anim_11A *, f32 *, Vec_11A *, f32);
extern void func_0028C0A0(Vec_11A *);

void func_0011AE50(O_11A *arg0, S_11A *arg1) {
    union {
        struct { Vec_11A dir; Mtx_11A mtx; } a;
        struct { Mtx_11A mtx; Vec_11A dir; Vec_11A pos; } b;
    } u;

    switch (arg1->state) {
    case 0: {
        f32 t;
        func_00275280(arg0->obj, &u.a.mtx);
        arg1->time = 0.0f;
        t = arg1->time;
        func_00275860(arg1->anim, u.a.mtx.m[3], &u.a.dir, t);
        if (arg1->flag != 0) {
            u.a.dir.v[1] = 0.0f;
            func_0028C0A0(&u.a.dir);
            func_00174028(&u.a.mtx, &u.a.dir);
        }
        func_00274ED8(arg0->obj, &u.a.mtx, 0);
        func_002751D8(arg0->obj);
        arg1->state = 1;
        break;
    }
    case 1: {
        s32 done = 0;
        func_00275280(arg0->obj, &u.b.mtx);
        func_00145378(arg1->anim, &arg1->time, &u.b.pos, &u.b.dir, 3, arg1->speed);
        if ((f32)(arg1->anim->count - 1) <= arg1->time) {
            done = 1;
        }
        if (arg1->flag != 0) {
            u.b.dir.v[1] = 0.0f;
            func_0028C0A0(&u.b.dir);
            func_00174028(&u.b.mtx, &u.b.dir);
        }
        u.b.mtx.m[3][0] = u.b.pos.v[0];
        u.b.mtx.m[3][1] = u.b.pos.v[1];
        u.b.mtx.m[3][2] = u.b.pos.v[2];
        u.b.mtx.m[3][3] = 1.0f;
        func_00274ED8(arg0->obj, &u.b.mtx, 1);
        if (done) {
            if (arg1->anim->loop != 0) {
                arg1->time -= (f32)arg1->anim->count;
            } else {
                arg1->state = 2;
            }
        }
        break;
    }
    case 2:
        break;
    }
}
