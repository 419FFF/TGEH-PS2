#include "common.h"

extern char D_002FA850[];
struct N { struct N *next; int b; char *item; };
extern struct N *D_00343F00[];
int func_002C28F0(int, int);
void func_0026CE30(void *);
void func_0026CE08(void *, void *, void *);
int func_002AEAF8(int);
int func_002ABAE8();
void func_002C6228(char *, char *, int, int);

int func_002884B0(void) { return D_002DD3FC[0]; }

char *func_00288770(int a) {
    struct N *n;
    char *it;
    for (n = D_00343F00[0]; n != 0; n = n->next) {
        it = n->item;
        if (func_002C28F0(*(int *)(it + 0x8C), a) != 0) {
            func_0026CE30(it);
            func_0026CE08(D_00343F00, it, it);
            return it;
        }
    }
    return 0;
}

void func_00288800(int a) {
    while (func_002AEAF8(a) == -1) ;
}

void func_00288CB8(int a, char *s) {
    func_002C6228(s, D_002FA850, func_002ABAE8(), a);
    for (; *s != 0; s++) {
        unsigned char c = *s;
        if ((char)c == '\\') *s = '/';
        else if ((unsigned)(c - 0x41) < 0x1a) *s = c + 0x20;
    }
}
