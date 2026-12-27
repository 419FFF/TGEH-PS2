#include "common.h"

typedef struct { int m[16]; } __attribute__((aligned(16))) Mtx_2A9D00;
typedef struct { int flag; int pad[3]; Mtx_2A9D00 mtx; } Obj_2A9D00;

void func_002A9D00(Obj_2A9D00 *obj, Mtx_2A9D00 *src)
{
    obj->mtx = *src;
    obj->flag = 0;
}

typedef struct { char pad0[0x5C]; void *unk5C; char pad60[8]; void *unk68; } Src_2AA088;
typedef struct { char pad0[0x34]; void (*cb)(); int unk38; int unk3C; char pad40[4]; } Node_2AA088;
void *func_002690C0(int, int);
void *func_0026DD50(int, int, int);
void func_0029EE68(void *, void *);
void func_00284F38(void *);
void func_002A9FC8();

Node_2AA088 *func_002AA088(int arg0)
{
    Src_2AA088 *src = func_002690C0(arg0, 0x80);
    Node_2AA088 *node;

    src->unk5C = func_002690C0(arg0, 0x80);
    if (src->unk68 != 0) {
        src->unk68 = func_002690C0(arg0, 0x80);
    }
    node = func_0026DD50(0x44, 0x40, 1);
    func_0029EE68(node, src);
    node->unk38 = 0;
    node->unk3C = 0;
    node->cb = func_002A9FC8;
    func_00284F38(node);
    return node;
}
