#include "common.h"

extern s32 D_002DC7B0[];
extern void *D_00338BE0[];
void func_0024CB50();
s32 func_0024B0E8(s32, s32);
void func_0024D2F8(void *, s32);
void func_0026CE30(void *);
void func_0027B720(s32);
typedef struct { u8 pad0[0x78]; s32 def; u8 pad7C[4]; s32 unk80; u8 pad84[4]; s32 queued; s32 queuedNext; u8 pad90[0x28]; s32 voice; } Snd24D;
typedef struct Node24D { struct Node24D *next; Snd24D *obj; } Node24D;

void func_0024D2C0(Snd24D *p)
{
    if (D_002DC7B0[0] != 0 && p != 0) {
        p->unk80 = 0;
        func_0024CB50(p);
    }
}

void func_0024D288(Snd24D *p, s32 a, s32 b)
{
    if (D_002DC7B0[0] != 0 && p != 0) {
        p->unk80 = a;
        func_0024CB50(p, b);
    }
}

void func_0024D3C0(s32 arg0)
{
    Node24D *n;

    for (n = D_00338BE0[0]; n != 0; n = n->next) {
        Snd24D *obj = n->obj;
        if (obj->def == 0 || func_0024B0E8(obj->def, 0x20) == 0)
            func_0024D2F8(obj, arg0);
    }
}

void func_0024D438(Snd24D *p)
{
    if (D_002DC7B0[0] != 0 && p != 0) {
        if (p->queued != 0 || p->queuedNext != 0)
            func_0026CE30(&p->queued);
        p->queued = 0;
        p->queuedNext = 0;
        if (p->voice != 0)
            func_0027B720(p->voice);
    }
}
