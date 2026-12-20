#include "common.h"

extern char D_002F8600[], D_002F8610[], D_002F8620[];
extern int D_00338C0C[];
void func_001C32C0(int, char *);
void func_001C32C8(int);
void func_0027B7E0(int);
void func_002A64C0(void);
void func_002A9A78(void);
void func_00249F80(void) {
    if (D_00338C0C[0] != 0) {
        func_001C32C0(0xE, D_002F8600);
        func_0027B7E0(D_00338C0C[0]);
        func_001C32C8(0xE);
    }
    func_001C32C0(0xB, D_002F8610);
    func_002A64C0();
    func_001C32C8(0xB);
    func_001C32C0(0xC, D_002F8620);
    func_002A9A78();
    func_001C32C8(0xC);
}
