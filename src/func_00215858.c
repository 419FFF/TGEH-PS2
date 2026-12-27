#include "common.h"

typedef struct { f32 m[4][4]; } Mtx_215;
typedef struct { u8 data[0x90]; } Elem_215;
typedef struct { Elem_215 a[7]; Elem_215 b[7]; } Group_215;
typedef struct {
    u8 unk0[0xA0];
    Elem_215 unkA0;
    Elem_215 unk130;
    Elem_215 unk1C0;
    Elem_215 unk250;
    u8 unk2E0[0x20];
    Group_215 groups[3];
    Elem_215 x[3];
    Elem_215 y[3];
    Elem_215 z[3];
    u8 unk1FB0[0x10];
    Elem_215 w[20];
} Data_215;
extern Mtx_215 D_0032F840[];
extern Data_215 D_0032F990;
extern void func_00212F00(Mtx_215 *, s32);
extern void func_002130C0(Elem_215 *);

static inline void copyMtx_215(Mtx_215 *d, Mtx_215 *s) {
    d->m[0][0] = s->m[0][0]; d->m[0][1] = s->m[0][1]; d->m[0][2] = s->m[0][2]; d->m[0][3] = s->m[0][3];
    d->m[1][0] = s->m[1][0]; d->m[1][1] = s->m[1][1]; d->m[1][2] = s->m[1][2]; d->m[1][3] = s->m[1][3];
    d->m[2][0] = s->m[2][0]; d->m[2][1] = s->m[2][1]; d->m[2][2] = s->m[2][2]; d->m[2][3] = s->m[2][3];
    d->m[3][0] = s->m[3][0]; d->m[3][1] = s->m[3][1]; d->m[3][2] = s->m[3][2]; d->m[3][3] = s->m[3][3];
}

void func_00215858(void) {
    Mtx_215 *m = D_0032F840;
    Data_215 *data = &D_0032F990;
    s8 i;
    s8 j;

    copyMtx_215(&m[0], &m[1]);
    func_00212F00(m, ((s32 *)m)[-3]);
    func_002130C0(&data->unkA0);
    func_002130C0(&data->unk130);
    func_002130C0(&data->unk1C0);
    for (i = 0; i <= 2; i++) {
        func_002130C0(&data->x[i]);
        func_002130C0(&data->y[i]);
        func_002130C0(&data->z[i]);
    }
    for (i = 0; i <= 2; i++) {
        for (j = 0; j <= 6; j++) {
            func_002130C0(&data->groups[i].b[j]);
            func_002130C0(&data->groups[i].a[j]);
        }
    }
    func_002130C0(&data->unk250);
    for (i = 0; i <= 19; i++) {
        func_002130C0(&data->w[i]);
    }
}
