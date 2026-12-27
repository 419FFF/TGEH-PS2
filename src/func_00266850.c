#include "common.h"

typedef struct { f32 x, y, z, w; } Src_6850;
typedef struct { u16 a, b, c, d; } Quad_6850;
typedef struct { char pad[0x68]; s16 type; Quad_6850 *idx; } Node_6850;
typedef struct Item_6850 { s32 a, b, c; } Item_6850;
typedef struct { Item_6850 *head; s32 b, c; } List_6850;
typedef struct { s32 f0; s32 f4; void *f8; } Tree_6850;
typedef struct { s32 f0; s32 f4; s32 count; void *verts; } Out_6850;
void *func_0026DD50(s32, s32, s32);
void *func_002C5700(void *, s32, s32);
void func_00266090(Tree_6850 *, f32, f32, f32);
void func_00265FA0(Tree_6850 *, Node_6850 *);
void func_0026CE08(List_6850 *, void *, Node_6850 *);
s32 func_00266538(List_6850 *, List_6850 *);
void func_0026CE30(Item_6850 *);
void func_0026E310(void *);
Out_6850 *func_00266F70(Tree_6850 *);
void func_00266E28(Tree_6850 *);
void func_00266108(Out_6850 *, f32, f32, f32);
void func_002666A0(s32, s32, Quad_6850 *, u32);

Out_6850 *func_00266850(Src_6850 *src, Quad_6850 *quads, u32 nverts, u32 nquads, s32 arg4) {
    Tree_6850 *tree;
    Out_6850 *out;
    List_6850 lists[2];
    Item_6850 *item;
    u32 i;
    s32 cur;
    s32 done;

    tree = func_0026DD50(0xC, 1, 0);
    func_002C5700(tree, 0, 0xC);
    tree->f8 = func_0026DD50(nverts * 0x68, 1, 0);
    tree->f4 = 0;
    for (i = 0; i < nverts; i++) {
        func_00266090(tree, src[i].x, src[i].y, src[i].z);
    }
    func_002C5700(lists, 0, 0x18);
    cur = 0;
    for (i = 0; i < nquads; i++) {
        Node_6850 *node = func_0026DD50(0x70, 1, 1);
        Quad_6850 *idx = func_0026DD50(8, 1, 1);
        void *link;
        idx->a = quads[i].a;
        idx->b = quads[i].b;
        idx->c = quads[i].c;
        idx->d = quads[i].d;
        node->type = 1;
        node->idx = idx;
        func_00265FA0(tree, node);
        link = func_0026DD50(0xC, 1, 1);
        func_0026CE08(&lists[cur], link, node);
    }
    do {
        done = func_00266538(&lists[cur], &lists[1 - cur]);
        cur = 1 - cur;
    } while (done != 1);
    item = lists[cur].head;
    tree->f0 = item->c;
    func_0026CE30(item);
    func_0026E310(item);
    out = func_00266F70(tree);
    func_00266E28(tree);
    out->verts = func_0026DD50(nverts * 0xC, 1, 0);
    out->count = 0;
    for (i = 0; i < nverts; i++) {
        func_00266108(out, src[i].x, src[i].y, src[i].z);
    }
    func_002666A0(out->f4, arg4, quads, nquads);
    return out;
}
