#include "common.h"

typedef struct { float x, y, z; } V211678;
typedef struct { char pad0[0x30]; V211678 pos; char pad3C[4]; } M211678;
typedef struct { int unk0; int unk4; char pad8[8]; M211678 model; char pad50[0x44]; V211678 last; int state; char padA4[0xC]; } O211678;
typedef struct { V211678 a; char padC[0x44]; V211678 b; } C211678;
extern O211678 D_0032F830[];
extern C211678 D_0032ED10;
extern char D_002F3A50[], D_002F3A70[], D_002F3A90[], D_002F3AB0[], D_002F3AD0[], D_002F3AE8[];
extern void func_002115E8(V211678 *);
extern float func_0028BCB0(V211678 *, V211678 *);
extern int func_00212B00(O211678 *, char *, float, float, int, float);
extern void func_00212D18(O211678 *, char *, int);
extern void func_00212F00(M211678 *, int);

static inline void copy211678(V211678 *d, V211678 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void func_00211678(void)
{
    V211678 position;
    float distance;
    int moved = 0;
    O211678 *a = &D_0032F830[0];
    O211678 *b = &D_0032F830[1];
    M211678 *am = &a->model;

    func_002115E8(&position);
    distance = func_0028BCB0(&position, &a->last);
    switch (a->state) {
    case 3:
        moved = func_00212B00(a, D_002F3A50, distance, 5.0f, 1, 0.2f);
        func_00212B00(b, D_002F3A70, distance, 5.0f, 1, 0.2f);
        break;
    case 2:
        moved = func_00212B00(a, D_002F3A90, distance, 8.0f, 1, 0.2f);
        func_00212B00(b, D_002F3A70, distance, 5.0f, 1, 0.2f);
        break;
    case 4:
        distance = func_0028BCB0(&D_0032ED10.a, &D_0032ED10.b);
        moved = func_00212B00(a, D_002F3AB0, distance, 10.0f, -1, 0.2f);
        func_00212B00(b, D_002F3A70, distance, 5.0f, 1, 0.2f);
        break;
    case 5:
        distance = func_0028BCB0(&D_0032ED10.a, &D_0032ED10.b);
        moved = func_00212B00(a, D_002F3AB0, distance, 10.0f, 1, 0.2f);
        func_00212B00(b, D_002F3A70, distance, 5.0f, 1, 0.2f);
        break;
    case 6:
        func_00212D18(a, D_002F3AD0, 2);
        func_00212D18(b, D_002F3AD0, 2);
        break;
    case 7:
        func_00212D18(a, D_002F3AE8, 1);
        break;
    }
    if (moved) {
        copy211678(&a->last, &position);
        copy211678(&D_0032ED10.b, &D_0032ED10.a);
    }
    copy211678(&am->pos, &position);
    func_00212F00(&D_0032F830[0].model, D_0032F830[0].unk4);
    func_00212F00(&D_0032F830[1].model, D_0032F830[1].unk4);
}
