#include "common.h"

extern int D_00327A84[];
extern int D_00327E18[];
extern int D_00327E1C[];
extern int D_00327C2C[];
extern void func_0028FA98(int);
extern int func_002ABD58(int);
extern int func_0028FA60(int);
extern int func_0028FAB8(int, int);

void func_001E34D8(void) {
    D_00327E18[0] = func_002ABD58(D_00327A84[0]);
    while (1) {
        D_00327E1C[0] = func_0028FA60(D_00327C2C[0]);
        if (func_0028FAB8(D_00327E1C[0], D_00327C2C[0]) == 2) {
            func_0028FA98(D_00327E1C[0]);
        } else {
            break;
        }
    }
}
