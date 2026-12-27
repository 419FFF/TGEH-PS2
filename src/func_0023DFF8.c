#include "common.h"

typedef struct { u32 val; u32 key; } PairX;
typedef struct { char pad0[0xE0]; void *root; u32 count; PairX pairs[50]; char pad278[4]; s32 total; void *buffer; } GroupX;
typedef struct { char pad[0x20]; u16 flags; } ObjX;
typedef struct NodeX { ObjX *obj; s32 unk4; s32 unk8; struct NodeX *next; } NodeX;
typedef struct { char pad[0x28]; NodeX *list; } RootX;
extern u32 D_00338978;
extern GroupX *D_00338980[];
void func_0023DB38(void *);
void func_0023DC60(GroupX *);
void func_0023DD20(GroupX *, void *, s32);
s32 func_0023DF10(void *, GroupX *, s32);
void *func_0026DD50(s32, s32, s32);

#define E0(g) ((PairX *)&(g)->root)
void func_0023DFF8(RootX *arg0)
{
    NodeX *node;
    u32 i, j;
    s32 swapped;

    D_00338978 = 0;
    if (arg0->list != NULL) {
        for (node = arg0->list; node != NULL; node = node->next) {
            if (node->obj->flags & 8)
                func_0023DB38(node->obj);
        }
    } else {
        func_0023DB38(arg0);
    }
    for (i = 0; i < D_00338978; i++) {
        func_0023DC60(D_00338980[i]);
    }
    for (i = 0; i < D_00338978; i++) {
        func_0023DD20(D_00338980[i], D_00338980[i]->root, 0);
        do {
            swapped = 0;
            for (j = 1; j < D_00338980[i]->count; j++) {
                if (D_00338980[i]->pairs[j - 1].key > D_00338980[i]->pairs[j].key) {
                    PairX pair = E0(D_00338980[i])[j];
                    E0(D_00338980[i])[j] = E0(D_00338980[i])[j + 1];
                    E0(D_00338980[i])[j + 1] = pair;
                    swapped = 1;
                }
            }
        } while (swapped);
    }
    for (i = 0; i < D_00338978; i++) {
        D_00338980[i]->total = func_0023DF10(D_00338980[i]->root, NULL, 0);
        D_00338980[i]->buffer = func_0026DD50(D_00338980[i]->total * 0x18, 1, 1);
        func_0023DF10(D_00338980[i]->root, D_00338980[i], 0);
    }
}
