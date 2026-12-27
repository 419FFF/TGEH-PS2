#include "common.h"

typedef float Mtx44[4][4];
typedef struct Node { char pad0[0x2C]; struct Node **children; } Node;
typedef struct { char pad0[0xE0]; void *emitter; } Holder;
typedef struct {
    int unk0, unk4, unk8; char padC[8]; int unk14, unk18, flags; float pos[3]; float angle;
    char pad30[8]; float unk38, unk3C, unk40, unk44; char pad48[4]; Holder *holder; float unk50; int unk54;
    char pad58[4]; int unk5C; char pad60[8]; float unk68; char pad6C[8]; float unk74, unk78, unk7C, unk80, unk84;
    int unk88; char pad8C[0x14]; Node *unkA0; char padA4[0x1C]; float unkC0, unkC4; char padC8[0x1C];
    unsigned char unkE4; char padE5[3]; float unkE8;
} State;
typedef struct { char pad0[0x14]; unsigned char unk14; char pad15[0x17]; Node *node; char pad30[0xE0]; State *data; } Obj;
extern float *func_001C8248(Obj *obj, const char *name, int a);
extern void func_0028DF00(Mtx44 m, float x, float y, float z);
extern void func_0028C960(Mtx44 m);
extern unsigned int func_00145128(int handle, float *pos);
extern void func_0028C0A0(float *v);
extern void func_00145728(int *a, float *b, float *pos, float *dir, int n, float t);
extern float func_00143E10(float x, float z);
extern void func_002756A8(Node *node, int a);
extern void func_0011E5E8(Obj *obj);
extern void func_001C8F70(Obj *obj);
extern void func_0028C990(Mtx44 m);
extern void func_0028DDA0(Mtx44 m, float a);
extern void func_0028E660(Mtx44 m);
extern void func_00274ED8(Node *node, Mtx44 m, int flag);
extern void func_002751D8(Node *node);
extern void func_00274298(Node *child, Node *node);
extern void func_00274660(void *e, Node *node, int a);
extern void func_0023F9F0(Obj *obj);
static __inline__ void copyVec(float *dst, float *src)
{
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

void func_0011ED60(Obj *obj)
{
    State *s = obj->data;
    float *p;
    Mtx44 mtx;

    p = func_001C8248(obj, "initialposition", 0);
    if (p != 0)
        copyVec(s->pos, p);
    p = func_001C8248(obj, "initialorientation", 0);
    if (p != 0)
        func_0028DF00(mtx, p[0] / 57.295776f, p[1] / 57.295776f, p[2] / 57.295776f);
    else
        func_0028C960(mtx);
    s->unk38 = 0.0f;
    s->unk40 = 0.0f;
    s->unk3C = 0.0f;
    s->unk44 = 0.0f;
    if (s->unk54 != 0) {
        float dir[4];

        s->unk5C = 0;
        s->unk50 = func_00145128(s->unk54, s->pos);
        dir[1] = 0.0f;
        dir[0] = mtx[2][0];
        dir[2] = mtx[2][2];
        func_0028C0A0(dir);
        func_00145728(&s->unk54, &s->unk50, s->pos, dir, 3, 0.0f);
        if (s->flags & 1)
            s->unk0 = 1;
    }
    s->angle = func_00143E10(mtx[2][0], mtx[2][2]);
    if (s->flags & 2)
        s->unk4 = 1;
    s->unk78 = 0.0f;
    s->unk74 = 0.0f;
    s->unk7C = 0.0f;
    s->unk68 = 0.0f;
    if (s->flags & 4)
        s->unk8 = 1;
    s->unk84 = 0.0f;
    s->unk80 = 0.0f;
    s->unk88 = 0;
    if (s->unkA0 != 0)
        func_002756A8(s->unkA0, 0);
    s->unkC4 = 0.0f;
    s->unkC0 = 0.0f;
    if (s->flags & 0x20) {
        func_0011E5E8(obj);
        obj->unk14 = s->unkE4;
    }
    s->unk14 = 0;
    s->unkE8 = 0.0f;
    s->unk18 = 1;
    func_001C8F70(obj);
    func_002756A8(obj->node, 1);
    {
        Mtx44 world;

        func_0028C990(world);
        copyVec(world[3], s->pos);
        func_0028DDA0(world, -s->angle);
        func_0028E660(world);
        func_00274ED8(obj->node, world, 0);
    }
    func_002751D8(obj->node);
    func_00274298(obj->node->children[0], obj->node);
    func_00274660(s->holder->emitter, obj->node, 8);
    func_0023F9F0(obj);
}
