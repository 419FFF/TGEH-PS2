#include "common.h"

extern char D_002FBA18[];
extern char D_002FBA88[];
void func_002CFC60(char *, int);
void func_002B51B0(int, char *);
void func_002C6228(void *);
void func_002B7758(int);

void func_002B5040(int *p) {
    func_002B7758(1);
    p[0x590/4] = 0x70000000;
    p[0x594/4] = 0x70001800;
    p[0x6D0/4] = 0x70001B00;
    p[0x6D4/4] = 0x70003300;
    p[0x810/4] = 0;
}

void func_002B5168(int a) {
    func_002CFC60(D_002FBA18, a);
}

void func_002B5178(int a) {
    char buf[0x100];
    func_002C6228(buf);
    func_002B51B0(a, buf);
}

void func_002B5978(int a) {
    func_002B51B0(a, D_002FBA88);
}
