#include "common.h"

typedef struct { f32 m[4][4]; } Mtx_21C280 __attribute__((aligned(16)));
typedef struct { s32 unk0; void *obj; char p8[8]; Mtx_21C280 mtx[2]; } Part_21C280;
typedef struct {
    char p0[0xB0]; Part_21C280 partB0; Part_21C280 parts[5]; Part_21C280 part410; char p4A0[0x20]; Part_21C280 part4C0; Part_21C280 part550;
    char p5E0[0x6D0 - 0x5E0]; Part_21C280 part6D0; char p760[0x7A0 - 0x760]; Part_21C280 part7A0;
    char p830[0xC40 - 0x830]; Mtx_21C280 mtxC40;
} Obj_21C280;
extern Obj_21C280 *D_00332534;
extern Mtx_21C280 D_0032F840;
extern void func_00212E00(Mtx_21C280 *, void *);
extern void func_00212F00(Mtx_21C280 *, void *);

static inline void copy_21C280(Mtx_21C280 *d, Mtx_21C280 *s) {
    d->m[0][0] = s->m[0][0]; d->m[0][1] = s->m[0][1]; d->m[0][2] = s->m[0][2]; d->m[0][3] = s->m[0][3];
    d->m[1][0] = s->m[1][0]; d->m[1][1] = s->m[1][1]; d->m[1][2] = s->m[1][2]; d->m[1][3] = s->m[1][3];
    d->m[2][0] = s->m[2][0]; d->m[2][1] = s->m[2][1]; d->m[2][2] = s->m[2][2]; d->m[2][3] = s->m[2][3];
    d->m[3][0] = s->m[3][0]; d->m[3][1] = s->m[3][1]; d->m[3][2] = s->m[3][2]; d->m[3][3] = s->m[3][3];
}
static inline void update_21C280(Part_21C280 *p) {
    copy_21C280(&p->mtx[0], &p->mtx[1]);
    func_00212E00(&p->mtx[0], p->obj);
}

void func_0021C280(void) {
    Obj_21C280 *obj = D_00332534;
    Mtx_21C280 *m;
    s32 i;

    update_21C280(&obj->part6D0);
    update_21C280(&obj->partB0);
    update_21C280(&obj->part7A0);
    update_21C280(&obj->part410);
    update_21C280(&obj->part4C0);
    update_21C280(&obj->part550);
    m = obj->parts[0].mtx;
    for (i = 0; i < 5; i++) {
        m[0].m[0][0] = m[1].m[0][0]; m[0].m[0][1] = m[1].m[0][1]; m[0].m[0][2] = m[1].m[0][2]; m[0].m[0][3] = m[1].m[0][3];
        m[0].m[1][0] = m[1].m[1][0]; m[0].m[1][1] = m[1].m[1][1]; m[0].m[1][2] = m[1].m[1][2]; m[0].m[1][3] = m[1].m[1][3];
        m[0].m[2][0] = m[1].m[2][0]; m[0].m[2][1] = m[1].m[2][1]; m[0].m[2][2] = m[1].m[2][2]; m[0].m[2][3] = m[1].m[2][3];
        m[0].m[3][0] = m[1].m[3][0]; m[0].m[3][1] = m[1].m[3][1]; m[0].m[3][2] = m[1].m[3][2]; m[0].m[3][3] = m[1].m[3][3];
        func_00212E00(m, *(void **)((char *)m - 0xC));
        m = (Mtx_21C280 *)((char *)m + sizeof(Part_21C280));
    }
    D_0032F840 = obj->mtxC40;
    func_00212F00(&D_0032F840, *(void **)((char *)&D_0032F840 - 0xC));
}
