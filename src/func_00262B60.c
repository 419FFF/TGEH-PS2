#include "common.h"

extern void func_002AB6C8(int);
extern void func_002AB740(int);
extern void func_002ABC80(int, float);
extern int D_00339AA4[];
extern int D_0033AA60[];
extern int D_0033AA64[];
void func_00262B60(void) {
    while (func_002AB6C8(D_0033AA64[0]), D_00339AA4[0] != 0) {
        func_002AB740(D_0033AA64[0]);
        func_002ABC80(D_0033AA60[0], -1.0f);
    }
    func_002AB740(D_0033AA64[0]);
}
