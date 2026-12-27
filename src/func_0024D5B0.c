#include "common.h"

typedef struct Node24D5B0 { struct Node24D5B0 *next; struct Obj24D5B0 *data; } Node24D5B0;
typedef struct { s32 unk0; s32 unk4; Node24D5B0 *head; } List24D5B0;
typedef struct Obj24D5B0 { char pad0[0x78]; List24D5B0 *unk78; char pad7C[0x3C]; s32 unkB8; } Obj24D5B0;
extern s32 func_0024B0B0(Obj24D5B0 *, s32);
extern void func_0024B0C0(Obj24D5B0 *, s32, s32);
extern f32 func_0024B130(Obj24D5B0 *);
extern void func_0024C740(Obj24D5B0 *);
extern void func_0024D438(Obj24D5B0 *);

void func_0024D5B0(Obj24D5B0 *self) {
    Obj24D5B0 *best = 0;
    Obj24D5B0 *o;
    Node24D5B0 *n;
    f32 max;
    f32 d;
    s32 t;

    max = func_0024B130(self);
    for (n = self->unk78->head; n != 0; n = n->next) {
        o = n->data;
        func_0024C740(o);
        if (o->unkB8 != 0 && !func_0024B0B0(o, 0x20) && !func_0024B0B0(o, 0x10)) {
            d = func_0024B130(o);
            if (max < d) {
                best = o;
                max = d;
            }
        }
    }
    if (best != 0) {
        func_0024B0C0(best, 2, 0);
        t = best->unkB8;
        func_0024D438(best);
        best->unkB8 = 0;
        self->unkB8 = t;
        t = func_0024B0B0(self, 0x10);
        func_0024B0C0(self, 0x10, func_0024B0B0(best, 0x10));
        func_0024B0C0(best, 0x10, t);
        t = func_0024B0B0(self, 0x20);
        func_0024B0C0(self, 0x20, func_0024B0B0(best, 0x20));
        func_0024B0C0(best, 0x20, t);
    }
}
