#include "common.h"

typedef unsigned int u128_274 __attribute__((mode(TI)));
typedef struct { u128_274 r[4]; } Mtx_274;
struct Node_274;
typedef struct Link_274 {
    struct Node_274 *node;
    u16 unk4;
    u16 flags;
    s32 unk8;
    struct Link_274 *next;
    struct Link_274 *unk10;
    s32 frame;
    s32 idx;
    s32 unk1C;
    Mtx_274 mtx[2];
} Link_274;
typedef struct Node_274 {
    u8 pad0[0x20];
    u16 flags;
    u8 unk22;
    u8 idx;
    s32 unk24;
    s32 unk28;
    Link_274 *link;
    u8 pad30[0x10];
    Mtx_274 mtx[2];
    u8 padC0[0x14];
    s32 frame;
} Node_274;
extern s32 D_003436F8;
extern s32 D_00343704;
extern void func_00274238(Node_274 *);
extern void func_00274298(Node_274 *, Node_274 *);
extern void func_00274660(Node_274 *, Node_274 *, s32);
extern void func_00274860(Node_274 *, Link_274 *);
extern void func_00274958(Node_274 *);
extern Node_274 *func_00274C28(Node_274 *, Node_274 *, Mtx_274 *);
extern void func_0028D390(Mtx_274 *, Mtx_274 *, Mtx_274 *);

void func_00274ED8(Node_274 *obj, Mtx_274 *m, s32 flag) {
    Node_274 *found;
    Link_274 *p;
    Link_274 *rest;

    if (obj != 0) {
        if (flag) {
            func_00274958(obj);
            found = 0;
            do {
                obj->unk24 = D_00343704;
                for (p = obj->link; p != 0; p = p->next) {
                    if (!(p->flags & 0x10)) {
                        found = func_00274C28(obj, p->node, m);
                        if (found != 0) {
                            rest = p->unk10;
                            func_00274298(p->node, obj);
                            while (found->link != 0) {
                                if (found->flags & 8) {
                                    break;
                                }
                                found = found->link->node;
                            }
                            func_00274298(found, obj);
                            func_00274660(found, obj, 8);
                            if (rest != 0) {
                                func_00274860(obj, rest);
                            }
                            break;
                        }
                    }
                }
                D_00343704++;
            } while (found != 0);
        }
        p = obj->link;
        if (p != 0) {
            func_00274958(p->node);
            if (p->frame != D_003436F8) {
                p->idx ^= 1;
            }
            p->frame = D_003436F8;
            func_0028D390(&p->mtx[p->idx], m, &p->node->mtx[p->node->idx]);
            p->flags &= 0xFFFE;
        }
        if (obj->frame != D_003436F8) {
            obj->idx ^= 1;
        }
        obj->frame = D_003436F8;
        {
            Mtx_274 *d = (Mtx_274 *)(obj->idx * 64 + (int)obj + 0x40);
            *(u128_274 *)(obj->idx * 64 + (int)obj + 0x40) = m->r[0];
            d->r[1] = m->r[1];
            d->r[2] = m->r[2];
            d->r[3] = m->r[3];
        }
        func_00274238(obj);
    }
}
