#include "common.h"

extern char D_002F4E70[], D_002F4E80[], D_002F5008[], D_00301A70[];
extern void *D_00327A88[];
void func_002756A8(void *, int);
void func_0015EC50(int);
void func_0015E5C0(void);
void func_001E8D78(char *, char *, char *, float);
void func_00274298(int, void *);
int *func_001C8008(char *);
void func_00274660(int, void *, int);

typedef struct N { struct N *c; int p1, p2; struct N *next; } N;
void func_00223D18(char *a, int b) {
    N *n = *(N **)(a + 0x28);
    if (n != 0) {
        do {
            func_00223D18((char *)n->c, b);
            n = n->next;
        } while (n != 0);
    }
    func_002756A8(a, b);
}

void func_00223A08(void) {
    int *r;
    func_0015EC50(0x13);
    func_001E8D78(D_00301A70, D_002F4E70, D_002F4E80, 85.0f);
    func_0015E5C0();
    r = *(int **)((char *)D_00327A88[0] + 0x2C);
    if (r[0] != 0) func_00274298(r[0], D_00327A88[0]);
    r = func_001C8008(D_002F5008);
    func_00274660(**(int ***)((char *)(*(int **)((char *)r + 0x2C)) + 0x2C), D_00327A88[0], 8);
}
