#include "common.h"

/* identical to func_002884B0 (matched), with its names changed by decompdecomp */
extern s32 D_002DD760[];
extern char D_002FA850[];
int func_002AEAF8(int);
int func_002ABAE8();
void func_002C6228(char *, char *, int, int);

int func_0029BEE8(void) { return *(volatile int *)D_002DD760; }

void func_00288800(int a) {
    int r;
    do {
        r = func_002AEAF8(a);
    } while (r == -1);
}

void func_00288CB8(int a, char *s) {
    char c;
    func_002C6228(s, D_002FA850, func_002ABAE8(), a);
    while ((c = *s) != 0) {
        if (c == '\\') *s = '/';
        else if ((unsigned char)(c - 0x41) < 0x1a) *s = c + 0x20;
        s++;
    }
}
