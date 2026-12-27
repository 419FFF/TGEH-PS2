#include "common.h"

extern float D_0031BDAC[];
extern void func_00250A50(int, float);
extern int D_002DC858[], D_002DC864[];
extern void func_0024AAB8(void);
extern int func_0024DD18(char *);
extern void func_0024D438(int);
extern void func_0024DC68(int, float);
extern void func_0024D2C0(int, int);
extern char D_002F88F0[], D_002F8908[], D_002F8920[], D_002F8938[];

void func_0024A948(void) {
    func_00250A50(0, D_0031BDAC[0]);
}

void func_0024AA90(int a) {
    D_002DC858[0] = a;
    if (a == 0) {
        func_0024AAB8();
    }
}

void func_0024AF20(void) {
    func_0024D438(func_0024DD18(D_002F88F0));
    func_0024D438(func_0024DD18(D_002F8908));
    func_0024D438(func_0024DD18(D_002F8920));
}

void func_0024AF70(void) {
    D_002DC864[0] = func_0024DD18(D_002F8938);
    if (D_002DC864[0] != 0) {
        func_0024DC68(D_002DC864[0], 0.0f);
        func_0024D2C0(D_002DC864[0], 1);
    }
}
