#include "common.h"

typedef struct { f32 x, y, z, w; } QV;
typedef struct { f32 m[4][4]; } QM;
typedef struct { s32 v[24]; } QS;
extern f32 *D_00348F60;
extern s32 *D_00348F68;
extern s32 D_002DD740;
extern s32 D_002FAA70[];
extern s32 D_00327970, D_00327974, D_00327A90;
extern char D_002EED88[], D_002EED98[], D_002EEDA0[], D_002EEDA8[], D_002EEDB8[], D_002EEDC8[], D_002EEDD8[], D_002EEDE8[], D_002EEDF8[], D_002EEE08[];
void func_00283618(void);
void func_0028AE48(void);
void func_0028C990(void *);
void func_002839D8(void *);
void func_002AAA48(void *);
void func_00297F38(s32, s32);
void func_00298230(void);
void func_00298840(void);
void func_002693B0(s32);
void func_00269448(s32, s32, s32, s32);
void func_00269470(s32, s32);
void func_002693D0(f32, f32, f32, f32);
void func_00269420(f32, f32, f32, f32);
char *func_001E1720(char *);
void func_001DD8D0(char *, char *, char *, s32);

static inline void qvert(QV *p, QV *c) {
    if (D_002DD740 == D_002FAA70[0]) func_00298230();
    D_002DD740++;
    D_00348F60[0] = p->x;
    D_00348F60[1] = p->y;
    D_00348F60[2] = p->z;
    D_00348F60[3] = 1.0f;
    D_00348F60 += 16;
    D_00348F68[0] = (s32)(c->x * 128.0f);
    D_00348F68[1] = (s32)(c->y * 128.0f);
    D_00348F68[2] = (s32)(c->z * 128.0f);
    D_00348F68[3] = (s32)(c->w * 128.0f);
    D_00348F68 += 16;
}

#define ASK(q) func_001DD8D0(func_001E1720(q), func_001E1720(D_002EED98), func_001E1720(D_002EEDA0), 0)

void func_001DDDB8(void) {
    QM m;
    QS s;
    QV p[8];
    QV c[2];

    func_00283618();
    if (D_00327974 != 1) return;
    func_0028AE48();
    func_0028C990(&m);
    func_002839D8(&m);
    s.v[10] = 4;
    s.v[11] = 5;
    s.v[18] = 6;
    s.v[19] = 2;
    s.v[0] = 0;
    s.v[1] = 0;
    s.v[2] = 0;
    s.v[6] = 0;
    s.v[12] = 0;
    s.v[17] = 0;
    func_002AAA48(&s);
    p[0].x = 110.0f; p[0].y = 110.0f; p[0].z = 0.5f; p[0].w = 1.0f;
    p[1].x = 110.0f; p[1].y = 370.0f; p[1].z = 0.5f; p[1].w = 1.0f;
    p[2].x = 130.0f; p[2].y = 90.0f; p[2].z = 0.5f; p[2].w = 1.0f;
    p[3].x = 130.0f; p[3].y = 390.0f; p[3].z = 0.5f; p[3].w = 1.0f;
    p[4].x = 510.0f; p[4].y = 90.0f; p[4].z = 0.5f; p[4].w = 1.0f;
    p[5].x = 510.0f; p[5].y = 390.0f; p[5].z = 0.5f; p[5].w = 1.0f;
    p[6].x = 530.0f; p[6].y = 110.0f; p[6].z = 0.5f; p[6].w = 1.0f;
    p[7].x = 530.0f; p[7].y = 370.0f; p[7].z = 0.5f; p[7].w = 1.0f;
    c[0].x = 0.0f; c[0].y = 0.0f; c[0].z = 0.0f; c[0].w = 0.6f;
    c[1].x = 0.1f; c[1].y = 0.5f; c[1].z = 0.8f; c[1].w = 0.6f;
    func_00297F38(8, 3);
    qvert(&p[0], &c[0]); qvert(&p[1], &c[1]); qvert(&p[2], &c[0]);
    qvert(&p[1], &c[1]); qvert(&p[3], &c[1]); qvert(&p[2], &c[0]);
    qvert(&p[2], &c[0]); qvert(&p[3], &c[1]); qvert(&p[4], &c[0]);
    qvert(&p[3], &c[1]); qvert(&p[5], &c[1]); qvert(&p[4], &c[0]);
    qvert(&p[4], &c[0]); qvert(&p[5], &c[1]); qvert(&p[6], &c[0]);
    qvert(&p[5], &c[1]); qvert(&p[7], &c[1]); qvert(&p[6], &c[0]);
    func_00298840();
    func_002693B0(D_00327A90);
    func_00269448(1, 1, 1, 0);
    func_00269470(4, 5);
    func_002693D0(130.0f, 0.0f, 380.0f, 480.0f);
    func_00269420(1.0f, 1.0f, 1.0f, 1.0f);
    switch (D_00327970) {
    case 2: ASK(D_002EED88); break;
    case 3: ASK(D_002EEDA8); break;
    case 4: ASK(D_002EEDB8); break;
    case 5: ASK(D_002EEDC8); break;
    case 6: ASK(D_002EEDD8); break;
    case 7: ASK(D_002EEDE8); break;
    case 8: ASK(D_002EEDF8); break;
    case 10: ASK(D_002EEE08); break;
    }
}
