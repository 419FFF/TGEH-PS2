#include "common.h"

extern int func_0023F970(int);
extern void func_0026E310(int);
extern int D_00320058[];
extern int D_00338BD8[];
extern int D_00338BDC[];
extern int D_002DC7F4[];
extern int D_002DCBA0[];
extern int D_002DCBA4[];
extern int D_002DCBA8[];
extern int D_002DCBB0[];
typedef struct Node24D { struct Node24D *next; int data; } Node24D;
extern Node24D *D_00338BE8[];
extern int D_00338BE0[];
extern int D_00338C00[];
extern int D_00338BF0[];

int func_0024DE60(char *p) {
    int x = *(int *)(p + 0x7C);
    if (x == D_00320058[0])
        return *(int *)(p + 0x84);
    return func_0023F970(*(int *)(x + 0x2C));
}

void func_0024DE98(char *p) {
    int value = *(int *)(p + 0x7C);
    if (value == D_00320058[0])
        return;
    if (value == D_00338BD8[0] || value == D_00338BDC[0]) {
        *(int *)(p + 0x84) = D_002DC7F4[0];
        return;
    }
    *(int *)(p + 0x84) = func_0023F970(*(int *)(value + 0x2C));
}

void func_0024DE00(void) {
    Node24D *node = D_00338BE8[0];
    while (node) {
        Node24D *next = node->next;
        func_0026E310(node->data);
        node = next;
    }
    D_002DCBA0[0] = 0;
    D_002DCBA8[0] = 0;
    D_002DC7F4[0] = 0;
}

void func_0024DDB8(void) {
    D_002DCBB0[0] = 0;
    D_002DCBA8[0] = 0;
    D_002DCBA4[0] = 0;
    D_002DCBA0[0] = 0;
    D_00338BE8[0] = 0;
    D_00338BE0[0] = 0;
    D_00338C00[0] = 0;
    D_00338BF0[0] = 0;
}
