#include "common.h"

float func_00122960(float a, float b, float c, float d, float e) {
    if (a < b) return d;
    if (c < a) return e;
    return d + (((e - d) * (a - b)) / (c - b));
}

extern int func_0024DD18();
extern void func_0024DC68(int, float);
extern void func_0024D288(int, int, int);
void func_00122A18(int unused, int a, int b, float f) {
    int t = func_0024DD18();
    if (t != 0) {
        func_0024DC68(t, f);
        func_0024D288(t, a, b);
    }
}

extern int D_002D9C84[];
extern char D_002E6288[];
extern void func_002C6228(char *, char *, int);
extern int func_001C5C10(int, int);
extern int func_0024DC88(int, char *);
extern void func_0024D2C0(int, int);
void func_00122AD0(void) {
    char buf[256];
    D_002D9C84[0] = func_001C5C10(6, D_002D9C84[0]);
    func_002C6228(buf, D_002E6288, D_002D9C84[0] + 1);
    func_0024D2C0(func_0024DC88(D_0031BEB4.unk0, buf), 0);
}
