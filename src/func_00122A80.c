#include "common.h"

float func_00122960(float a, float b, float c, float d, float e) {
    if (a < b) return d;
    if (!(c < a)) return d + (((e - d) * (a - b)) / (c - b));
    return e;
}

extern int func_0024DD18();
extern void func_0024DC68(int, float);
extern void func_0024D288(int, int, int);
void func_00122A18(float f, int a, int b) {
    int t = func_0024DD18();
    if (t != 0) {
        func_0024DC68(t, f);
        func_0024D288(t, a, b);
    }
}

extern char D_002E6280[];
extern void func_002C6228(char *, char *, int, int);
extern void func_0024D438(int);
void func_00122A80(int x) {
    char buf[256];
    int t;
    func_002C6228(buf, D_002E6280, *(int *)(D_0031BEB4.unk0 + 0xC), x);
    t = func_0024DD18(buf);
    if (t != 0) func_0024D438(t);
}

extern int D_002D9C84;
extern char D_002E6288[];
extern int func_001C5C10(int, int);
extern int func_0024DC88(int, char *);
extern void func_0024D2C0(int, int);
void func_00122AD0(void) {
    char buf[256];
    D_002D9C84 = func_001C5C10(6, D_002D9C84);
    func_002C6228(buf, D_002E6288, D_002D9C84 + 1, 0);
    func_0024D2C0(func_0024DC88(D_0031BEB4.unk0, buf), 0);
}
