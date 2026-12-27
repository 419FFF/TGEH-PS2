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
    char *rot = D_0032F840;

    func_00275280(*(int *)(s + 0x14), &m);
    func_0028DF00(rot, 0.0f, angle, 0.0f);
    func_0028D510(&v, in, rot);
    func_0028BAC8(out, s + 0x170, &v);
}
