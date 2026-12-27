#include "common.h"

typedef struct { f32 x, y, z, w; } TriVec;
typedef struct {
    TriVec *p;
    TriVec n;
    TriVec e[3];
} Tri;

void func_0028BBF8(TriVec *, TriVec *, TriVec *);
void func_0028C4B8(TriVec *, TriVec *, TriVec *);
void func_0028C0A0(TriVec *);

static inline void TriNormal(TriVec *n, TriVec *p)
{
    TriVec a, b;
    func_0028BBF8(&a, &p[1], &p[0]);
    func_0028BBF8(&b, &p[2], &p[0]);
    func_0028C4B8(n, &a, &b);
    func_0028C0A0(n);
}

void Tri_Setup(Tri *self)
{
    TriVec a;

    TriNormal(&self->n, self->p);
    func_0028BBF8(&a, &self->p[0], &self->p[1]);
    func_0028C4B8(&self->e[0], &a, &self->n);
    func_0028BBF8(&a, &self->p[1], &self->p[2]);
    func_0028C4B8(&self->e[1], &a, &self->n);
    func_0028BBF8(&a, &self->p[2], &self->p[0]);
    func_0028C4B8(&self->e[2], &a, &self->n);
}
