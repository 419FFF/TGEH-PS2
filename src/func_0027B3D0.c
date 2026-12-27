#include "common.h"

typedef struct { float v[4]; } V27B;
typedef struct { float r[3][4]; V27B pos; } M27B;
typedef struct { void *p; int pad[4]; } S27B;
typedef struct {
    char pad0[0x23];
    unsigned char flag;
    char pad24[0x1C];
    M27B m[2];
    char padC0[0x14];
    int d4;
    char padD8[0x18];
    S27B slots[1];
} O27B;
extern void func_00275300(void *, char **);
extern void func_002A6918(void *, void *);
extern void func_002A6948(void *, void *);
extern void func_002A6978(void *, void *);
extern void func_0028BBF8(V27B *, V27B *, V27B *);
extern void func_0028C328(V27B *, float);
extern void func_0028BC88(V27B *);
extern int D_003436F8[];
extern float D_002DCF38[];

static inline S27B *slot27B(O27B *o, int i)
{
    S27B *a = o->slots;
    return &a[i];
}

void func_0027B3D0(O27B *self, int idx)
{
    V27B dir;
    char *p;

    if (!(*(int *)((char *)self + 0x108) & 2)) {
        S27B *s;
        func_00275300(self, &p);
        s = slot27B(self, idx);
        func_002A6918(s->p, p + 0x20);
        func_002A6948(s->p, p + 0x30);
        if (self->d4 == D_003436F8[0]) {
            int bit = self->flag & 1;
            func_0028BBF8(&dir, &self->m[1 - bit].pos, &self->m[bit].pos);
            func_0028C328(&dir, D_002DCF38[0]);
        } else {
            func_0028BC88(&dir);
        }
        func_002A6978(slot27B(self, idx)->p, &dir);
    }
}
