#include "common.h"

typedef struct { f32 m[4][4]; } Mat_18D;
typedef struct { s32 v[0x15]; } Msg_18D;
typedef struct { char pad0[0xE0]; f32 angle; f32 time; f32 size; } Spin_18D;
typedef struct { char pad0[0x2A]; u16 count; } Cnt_18D;

extern s32 D_002DD740;
extern s32 D_002FAA70[];
extern f32 *D_00348F60;
extern f32 *D_00348F64;
extern Cnt_18D *D_0030DA6C;
extern s32 D_00327A88;
extern f32 D_00343700;

void func_002771A0(Spin_18D *, Mat_18D *);
void func_0028AE48(void);
void func_002C5700(void *, s32, s32);
s32 func_00262A00(Cnt_18D *, s32);
void func_002AAA48(Msg_18D *);
void func_00275280(s32, Mat_18D *);
void func_002839D8(Mat_18D *);
void func_0028B480(f32 *, f32 *, f32);
void func_00297F38(s32, s32);
void func_00298230(void);
void func_00298840(void);

static inline void vtxPos_18D(f32 x, f32 y, f32 z) {
    if (D_002DD740 == D_002FAA70[0]) {
        func_00298230();
    }
    D_002DD740++;
    D_00348F60[0] = x;
    D_00348F60[1] = y;
    D_00348F60[2] = z;
    D_00348F60[3] = 1.0f;
    D_00348F60 += 16;
}

static inline void vtxUv_18D(f32 u, f32 v) {
    D_00348F64[0] = u;
    D_00348F64[1] = v;
    D_00348F64[2] = 1.0f;
    D_00348F64[3] = 1.0f;
    D_00348F64 += 16;
}

static inline void billboard_18D(Mat_18D *d, Mat_18D *view, Mat_18D *p) {
    d->m[0][3] = p->m[0][3];
    d->m[1][3] = p->m[1][3];
    d->m[2][3] = p->m[2][3];
    d->m[3][0] = p->m[3][0];
    d->m[3][1] = p->m[3][1];
    d->m[3][2] = p->m[3][2];
    d->m[3][3] = p->m[3][3];
    d->m[0][0] = view->m[0][0];
    d->m[0][1] = view->m[0][1];
    d->m[0][2] = view->m[0][2];
    d->m[1][0] = view->m[1][0];
    d->m[1][1] = view->m[1][1];
    d->m[1][2] = view->m[1][2];
    d->m[2][0] = view->m[2][0];
    d->m[2][1] = view->m[2][1];
    d->m[2][2] = view->m[2][2];
}

void func_0018D988(Spin_18D *spin, Mat_18D *pos, s32 draw) {
    Mat_18D view;
    Mat_18D world;
    Msg_18D msg;
    f32 c[8];
    f32 u[2];
    f32 v[2];
    f32 sn;
    f32 cs;
    f32 step;
    f32 s;
    f32 k;

    if (!draw) {
        func_002771A0(spin, pos);
        return;
    }
    if (spin->time < 0.0f) {
        spin->time = D_00343700;
        return;
    }
    step = D_00343700 - spin->time;
    step += step;
    if (step > 0.04f) {
        step = 0.04f;
    }
    spin->angle += step;
    spin->time = D_00343700;
    if (spin->angle > 6.2831855f) {
        spin->angle -= 6.2831855f;
    }
    func_0028AE48();
    func_002C5700(&msg, 0, 0x54);
    msg.v[0] = 1;
    msg.v[1] = 1;
    msg.v[2] = func_00262A00(D_0030DA6C, 0);
    msg.v[6] = 3;
    msg.v[10] = 1;
    msg.v[11] = 1;
    msg.v[18] = 0;
    msg.v[17] = 0;
    msg.v[19] = 2;
    func_002AAA48(&msg);
    func_00275280(D_00327A88, &view);
    billboard_18D(&world, &view, pos);
    func_002839D8(&world);

    u[0] = 0.0f;
    u[1] = 1.0f;
    v[0] = 0.0f;
    v[1] = 1.0f;
    func_0028B480(&sn, &cs, spin->angle);
    s = sn * spin->size;
    k = cs * spin->size;
    sn = s;
    cs = k;
    c[0] = -s - k;
    c[1] = -s + k;
    c[2] = -s + k;
    c[3] = s + k;
    c[4] = s + k;
    c[5] = s - k;
    c[6] = s - k;
    c[7] = -s - k;
    func_00297F38(3, 5);
    vtxPos_18D(c[0], c[1], 0.0f);
    vtxUv_18D(u[0], v[0]);
    vtxPos_18D(c[2], c[3], 0.0f);
    vtxUv_18D(u[0], v[1]);
    vtxPos_18D(c[4], c[5], 0.0f);
    vtxUv_18D(u[1], v[1]);
    vtxPos_18D(c[4], c[5], 0.0f);
    vtxUv_18D(u[1], v[1]);
    vtxPos_18D(c[6], c[7], 0.0f);
    vtxUv_18D(u[1], v[0]);
    vtxPos_18D(c[0], c[1], 0.0f);
    vtxUv_18D(u[0], v[0]);
    func_00298840();

    func_0028B480(&sn, &cs, 6.2831855f - spin->angle);
    s = sn * spin->size;
    k = cs * spin->size;
    sn = s;
    cs = k;
    c[0] = -s - k;
    c[1] = -s + k;
    c[2] = -s + k;
    c[3] = s + k;
    c[4] = s + k;
    c[5] = s - k;
    c[6] = s - k;
    c[7] = -s - k;
    func_00297F38(3, 5);
    vtxPos_18D(c[0], c[1], 0.0f);
    vtxUv_18D(u[0], v[0]);
    vtxPos_18D(c[2], c[3], 0.0f);
    vtxUv_18D(u[0], v[1]);
    vtxPos_18D(c[4], c[5], 0.0f);
    vtxUv_18D(u[1], v[1]);
    vtxPos_18D(c[4], c[5], 0.0f);
    vtxUv_18D(u[1], v[1]);
    vtxPos_18D(c[6], c[7], 0.0f);
    vtxUv_18D(u[1], v[0]);
    vtxPos_18D(c[0], c[1], 0.0f);
    vtxUv_18D(u[0], v[0]);
    func_00298840();
    D_0030DA6C->count--;
}
