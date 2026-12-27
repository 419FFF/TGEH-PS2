#include "common.h"

typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx_002194E8;
typedef struct {
    s32 d;
    Mtx_002194E8 *obj;
    f32 vx, vy, vz;
    f32 a, b, c;
} Debris_002194E8;
typedef struct {
    char pad0[8];
    s32 done;
    s32 padC;
    f32 time;
} State_002194E8;
extern State_002194E8 *D_00332534;
extern Debris_002194E8 D_00332538[];
extern f32 D_002DAB30;
void func_0028C990(Mtx_002194E8 *);
void func_0028DF00(Mtx_002194E8 *, f32, f32, f32);
void func_0028D020(Mtx_002194E8 *, Mtx_002194E8 *);
void func_00212E00(Mtx_002194E8 *, s32);

void func_002194E8(void) {
    State_002194E8 *g = D_00332534;
    Mtx_002194E8 m;
    s32 i;

    g->time += D_002DAB30;
    for (i = 0; i < 10; i++) {
        D_00332538[i].vy -= D_002DAB30 * 1500.0f;
        D_00332538[i].obj->m[3][0] += D_00332538[i].vx * D_002DAB30;
        D_00332538[i].obj->m[3][1] += D_00332538[i].vy * D_002DAB30;
        D_00332538[i].obj->m[3][2] += D_00332538[i].vz * D_002DAB30;
        func_0028C990(&m);
        func_0028DF00(&m, D_00332538[i].a, D_00332538[i].b, D_00332538[i].c);
        func_0028D020(&m, D_00332538[i].obj);
        *D_00332538[i].obj = m;
        func_00212E00(D_00332538[i].obj, D_00332538[i].d);
    }
    if (g->time > 3.0f) {
        g->done = 1;
    }
}
