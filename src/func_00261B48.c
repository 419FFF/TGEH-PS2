#include "common.h"

extern unsigned int func_00262F38(char *);
extern int func_0027C4A0(char *, char *);

typedef struct { int pad[7]; char *name; } Item261;
typedef struct Node261 { struct Node261 *next; int pad; Item261 *item; } Node261;
typedef struct { Node261 *head; int a, b; } Bucket261;
typedef struct { char pad[0x1C]; Bucket261 b[256]; } Table261;

static inline Node261 *Head261(Table261 *t, char *name) {
    unsigned int k = func_00262F38(name);
    k = k + (k >> 8) + (k >> 16) + (k >> 24);
    k &= 0xFF;
    return t->b[k].head;
}

Item261 *func_00261B48(Table261 *t, char *name) {
    Node261 *n;
    for (n = Head261(t, name); n != 0; n = n->next) {
        Item261 *item = n->item;
        if (func_0027C4A0(item->name, name) == 0) {
            return item;
        }
    }
    return 0;
}

typedef struct { char pad[0x20]; int x; char pad2[0x34]; } Elem2601;
typedef struct { char pad[0x4C]; int f4C; char pad2[0x10C]; unsigned int count; Elem2601 *items; } Obj2601;

void func_00260158(Obj2601 *o) {
    unsigned int i;
    o->f4C = 0;
    for (i = 0; i < o->count; i++) {
        Elem2601 *e = &o->items[i];
        e->x = 0;
    }
}
