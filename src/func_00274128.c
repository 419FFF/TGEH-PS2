#include "common.h"

typedef struct Owner { char pad0[0x22]; unsigned char type; char pad23[5]; void *x28; } Owner;
typedef struct Node { Owner *owner; unsigned short count; unsigned short pad; int x8; struct Node *next; } Node;
typedef struct { int a, b, c; void (*fn)(Owner *); int d, e, f; } Type;
typedef struct { int a, b, c; Node *head; } List;
void func_0026E310(void *);
extern Type D_00341400[];
extern List D_00342218;

int func_00274128(void)
{
    Node *prev = 0;
    Node *p;
    Node *next;
    Owner *owner;

    p = D_00342218.head;
    if (p != 0) {
        do {
            next = p->next;
            if (p->count == 0 || --p->count == 0) {
                owner = p->owner;
                if (prev != 0) {
                    prev->next = next;
                } else {
                    D_00342218.head = next;
                }
                func_0026E310(owner->x28);
                if (D_00341400[owner->type].fn != 0) {
                    Type *t = &D_00341400[owner->type];
                    t->fn(owner);
                }
                func_0026E310(owner);
            } else {
                prev = p;
            }
            p = next;
        } while (p != 0);
    }
    return D_00342218.head != 0;
}
