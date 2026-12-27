#include "common.h"

typedef struct Node { struct Node *next; struct Node *prev; s32 data; } Node;
typedef struct { Node *head; Node *tail; s32 a; s32 b; } List;
extern List D_00342208;
extern void func_0026CE08(void *, s32, s32), func_0026CE30(void *), func_0026E310(void *);
extern s32 func_0026DD50(s32, s32, s32);
extern void func_00273F20(void *, void *), func_00274958(void *);

static inline Node *findIt(s32 p) {
    Node *it;
    for (it = D_00342208.head; it; it = it->next) {
        if (it->data == p) {
            return it;
        }
    }
    return 0;
}

void func_00274860(s32 p, s32 value) {
    s32 *obj = *(s32 **)(p + 0x2C);
    if (obj) {
        if (obj[4] != 0) {
            obj[4] = value;
            if (value == 0) {
                Node *it = findIt(p);
                if (it) {
                    func_0026CE30(it);
                    func_0026E310(it);
                }
            }
        } else {
            s32 n;
            obj[4] = value;
            n = func_0026DD50(0xC, 1, 1);
            func_0026CE08(&D_00342208, n, p);
        }
    }
}

typedef struct Link { void *node; s32 f4; s32 f8; struct Link *next; } Link;
typedef struct { char pad[0x28]; Link *lists[4]; } Obj;
void func_00274298(Obj *a, void *b) {
    s32 i;
    func_00274958(a);
    func_00274958(b);
    for (i = 0; i < 4; i++) {
        Link *link = a->lists[i];
        while (link != 0) {
            Link *next = link->next;
            if (link->node == b) {
                func_00273F20(a, link);
            }
            link = next;
        }
    }
}
