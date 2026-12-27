#include "common.h"

typedef struct { float m[4][4]; } __attribute__((aligned(16))) Mtx1DB;
typedef struct { char *obj; int pad4; int data[1]; } E1DB;
extern E1DB *D_003274C8[];
extern Mtx1DB D_003274F0[];
extern unsigned char D_003276F0[4];
extern signed char D_003276F4;
extern float D_003276F8;
extern float D_0031BDAC;
extern int D_002DACA4;
void func_00274ED8(char *, Mtx1DB *, int);
void func_0028BA40(float *, char *);
void func_0028BB50(float *, char *);
void func_0028BC88(float *);
void func_0028C990(Mtx1DB *);
void func_0028CFA8(Mtx1DB *, Mtx1DB *);
void func_0028D5A8(float *, Mtx1DB *);
void func_0028D740(int *, char *, Mtx1DB *);
void func_0028DCF0(Mtx1DB *, float);
void func_0028DDA0(Mtx1DB *, float);
void func_0028DE50(Mtx1DB *, float);
void func_0028E660(Mtx1DB *);

static inline void copy1DB(Mtx1DB *d, Mtx1DB *s)
{
    d->m[0][0] = s->m[0][0];
    d->m[0][1] = s->m[0][1];
    d->m[0][2] = s->m[0][2];
    d->m[0][3] = s->m[0][3];
    d->m[1][0] = s->m[1][0];
    d->m[1][1] = s->m[1][1];
    d->m[1][2] = s->m[1][2];
    d->m[1][3] = s->m[1][3];
    d->m[2][0] = s->m[2][0];
    d->m[2][1] = s->m[2][1];
    d->m[2][2] = s->m[2][2];
    d->m[2][3] = s->m[2][3];
    d->m[3][0] = s->m[3][0];
    d->m[3][1] = s->m[3][1];
    d->m[3][2] = s->m[3][2];
    d->m[3][3] = s->m[3][3];
}

void func_001DB938(void)
{
    unsigned int i;
    float t;

    if (D_003276F4 != -1) {
        Mtx1DB m;
        Mtx1DB rot;

        func_0028C990(&rot);
        t = 1.0f - (D_003276F8 - D_0031BDAC);
        if (t > 1.0f) {
            t = 1.0f;
        }
        if (D_002DACA4) {
            t = 1.0f;
        }
        t *= 1.57079637f;
        switch (D_003276F4) {
        case 0:
            func_0028DCF0(&rot, t);
            break;
        case 1:
            func_0028DDA0(&rot, t);
            break;
        case 2:
            func_0028DE50(&rot, t);
            break;
        }
        for (i = 0; i < 4; i++) {
            char *obj = D_003274C8[D_003276F0[i]]->obj;
            char *pos;

            copy1DB(&m, &D_003274F0[D_003276F0[i]]);
            pos = obj + 0xC0;
            func_0028BC88(m.m[3]);
            func_0028BB50(m.m[3], pos);
            func_0028CFA8(&m, &rot);
            func_0028E660(&m);
            func_0028D5A8(m.m[3], &m);
            func_0028BA40(m.m[3], pos);
            func_00274ED8(obj, &m, 0);
            func_0028D740(D_003274C8[D_003276F0[i]]->data, obj, &m);
        }
        if (D_0031BDAC > D_003276F8) {
            D_003276F4 = -1;
        }
    }
}
