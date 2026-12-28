#include "common.h"

void func_002B51B0(int, char *);
void func_002C6228(void *);
void func_002B7758(int);

void func_002B5040(int *p) {
    int base = 0x70000000;
    func_002B7758(1);
    p[0x590/4] = base;
    p[0x594/4] = base + 0x1800;
    p[0x6D0/4] = base + 0x1B00;
    p[0x6D4/4] = base + 0x3300;
    p[0x810/4] = 0;
}

void func_002B5178(int a) {
    char buf[0x110];
    func_002C6228(buf);
    func_002B51B0(a, buf);
}
