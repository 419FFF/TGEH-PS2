#include "common.h"

extern int D_002DC7AC[];
extern float D_002DC7D0[], D_002DC7C0[];
extern char D_002F8600[], D_002F8610[], D_002F8620[];
extern int D_00338C0C;
void func_001C32C0(int, char *);
void func_001C32C8(int);
void func_0027B7E0(int);
void func_002A64C0(void);
void func_002A9A78(void);
void func_002A6AA0(float);
void func_002A6BF0(float, int, int, int);
void func_0027B140(int);
float func_00249E20(void) {
    if (D_002DC7AC[0] != 0) return D_002DC7D0[0];
    return 0.0f;
}
void func_00249D40(float f) {
    if (D_002DC7AC[0] != 0) D_002DC7C0[0] = f * 0.6f;
}
void func_00249CE8(void) {
    if (D_002DC7AC[0] != 0) {
        func_002A6AA0(0.01f);
        func_002A6BF0(0.2f, 3, 0x40, 0x40);
        func_0027B140(0x19);
    }
}
void func_00249F80(void) {
    if (D_00338C0C != 0) {
        func_001C32C0(0xE, D_002F8600);
        func_0027B7E0(D_00338C0C);
        func_001C32C8(0xE);
    }
    func_001C32C0(0xB, D_002F8610);
    func_002A64C0();
    func_001C32C8(0xB);
    func_001C32C0(0xC, D_002F8620);
    func_002A9A78();
    func_001C32C8(0xC);
}
