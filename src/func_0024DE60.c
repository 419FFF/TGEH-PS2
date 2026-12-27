#include "common.h"

extern int func_0023F970(int);
extern void func_0026E310(int);
extern int D_00320058[];
extern int D_002DC7F4[];
extern int D_002DCBA0[];
extern int D_002DCBA8[];
typedef struct Node24D { struct Node24D *next; int data; } Node24D;
extern Node24D *D_00338BE8[];

int func_0024DE60(char *p) {
    int x = *(int *)(p + 0x7C);
    int r;
    if (x == D_00320058[0])
        r = *(int *)(p + 0x84);
    else
        r = func_0023F970(*(int *)(x + 0x2C));
    return r;
}

void func_0024DE00(void) {
    Node24D *node = D_00338BE8[0];
    if (node) {
        do {
            Node24D *next = node->next;
            func_0026E310(node->data);
            node = next;
        } while (node);
    }
    D_002DCBA0[0] = 0;
    D_002DCBA8[0] = 0;
    D_002DC7F4[0] = 0;
}
