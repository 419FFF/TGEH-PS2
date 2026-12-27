#include "common.h"

extern int D_00339A90[];
extern void func_00256718(int, int);
extern int strlen(char *);
extern void func_002618E8(char *);
extern unsigned int func_00262F38(char *);
extern int func_0027C4A0(char *, char *);

void func_00260ED8(void) {
    func_00256718(D_00339A90[0], 0x20);
}

void func_00261AD0(char *s) {
    int len = strlen(s);
    char *p = s + len - 1;
    char c;
    while (len != 0 && (c = *p) != 0 && c != '.') {
        len--;
        p--;
    }
    func_002618E8(p + 1);
}

typedef struct { int pad[7]; char *name; } Item261;
typedef struct Node261 { struct Node261 *next; int pad; Item261 *item; } Node261;
typedef struct { Node261 *head; int a, b; } Bucket261;
typedef struct { char pad[0x1C]; Bucket261 b[256]; } Table261;

Item261 *func_00261B48(Table261 *t, char *name) {
    unsigned int k = func_00262F38(name);
    Node261 *n = t->b[(k + (k >> 8) + (k >> 16) + (k >> 24)) & 0xFF].head;
    while (n != 0) {
        Item261 *item = n->item;
        if (func_0027C4A0(item->name, name) == 0) {
            return item;
        }
        n = n->next;
    }
    return 0;
}

typedef struct { char pad[0x20]; int x; char pad2[0x34]; } Elem2601;
typedef struct { char pad[0x4C]; int f4C; char pad2[0x10C]; unsigned int count; Elem2601 *items; } Obj2601;

void func_00260158(Obj2601 *o) {
    unsigned int i;
    o->f4C = 0;
    for (i = 0; i < o->count; i++) {
        o->items[i].x = 0;
    }
}
