#include "common.h"

typedef struct { float m[16]; } M4 __attribute__((aligned(16)));
typedef struct { float v[4]; } V4 __attribute__((aligned(16)));
extern char D_0032F840[];
extern char D_0032F990[];
void func_00275280(int, void *);
void func_0028DF00(void *, float, float, float);
void func_0028D510(void *, void *, void *);
void func_0028BAC8(void *, void *, void *);

void func_00215A60(void *out, void *in, float angle)
{
    M4 m;
    V4 v;
    char *s = D_0032F990;

    func_00275280(*(int *)(s + 0x14), &m);
    func_0028DF00(D_0032F840, 0.0f, angle, 0.0f);
    func_0028D510(&v, in, D_0032F840);
    func_0028BAC8(out, s + 0x170, &v);
}

typedef struct { char id[4]; int x4; int type; int xc; int x10; } E216;
extern char *D_003324D0[];

E216 *func_00216C20(char *name)
{
    unsigned int i;
    char *base = D_003324D0[0];
    E216 *e;

    for (i = 0; i < 0x96; i++) {
        e = (E216 *)(base + 0xdcec) + i;
        if (e->type == 2 && e->id[0] == name[0] && e->id[1] == name[1] && e->id[2] == name[2] && e->id[3] == name[3]) {
            return e;
        }
    }
    return 0;
}

void func_00218A08(void *, int);

void func_00216ED0(char *p)
{
    if (p != 0) {
        func_00218A08(p, 0);
        *(int *)(p + 8) = 1;
    }
}
