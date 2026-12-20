#include "common.h"

/* identical to func_00223CC0 (matched), with its names changed by decompdecomp */
extern int D_002DCBBC[], D_00338E4C[], D_00320058[], D_00339130[];
extern char D_002F4E70[], D_002F4E80[], D_002F5008[], D_00301A70[];
extern void *D_00327A88;
void func_002A88D0(int);
void func_002A5A78(int);
void func_002756A8(void *, int);
void func_00254048(int, int, int);
void func_0015EC50(int);
void func_0015E5C0(void);
void func_001E8D78(char *, char *, char *, float);
void func_00274298(int, void *);
int *func_001C8008(char *);
void func_00274660(int, void *, int);

void func_0024EE00(void) {
    func_002A88D0(D_00338E4C[0]);
    func_002A5A78(D_002DCBBC[0]);
}

typedef struct N { struct N *c; int p1, p2; struct N *next; } N;
void func_00223D18(char *a, int b) {
    N *n;
    for (n = *(N **)(a + 0x28); n != 0; n = n->next) {
        func_00223D18((char *)n->c, b);
    }
    func_002756A8(a, b);
}

void func_00223AA0(void) {
    int *p = (int *)D_002DCBBC[0];
    if (p[1] == 0) {
        func_00254048(D_00339130[0], D_00320058[0], D_00320058[0]);
        p[1] = 1;
    }
}

void func_00223A08(void) {
    int *r;
    func_0015EC50(0x13);
    func_001E8D78(D_00301A70, D_002F4E70, D_002F4E80, 85.0f);
    func_0015E5C0();
    r = *(int **)((char *)D_00327A88 + 0x2C);
    if (r[0] != 0) func_00274298(r[0], D_00327A88);
    r = func_001C8008(D_002F5008);
    func_00274660(**(int ***)((char *)(*(int **)((char *)r + 0x2C)) + 0x2C), D_00327A88, 8);
}
