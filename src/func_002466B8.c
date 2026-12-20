#include "common.h"

/* identical to func_00241F20 (matched), with its names changed by decompdecomp */
void func_001B3BC0(int);
int func_00167420();
void func_00163FC8(int, int, int, int, float);
void func_00164228();

int func_002466B8(int a0, int *p) {
    func_001B3BC0(*p);
    return 1;
}

int func_00241F48(int a0, int *p) {
    if (func_00167420() == 0) {
        func_00163FC8(p[1], p[0], p[2], 0, **(float **)((char *)p + 0x14));
    } else {
        func_00164228();
    }
    return 1;
}

int func_00241EE8(int a0, char *p) {
    if (**(float **)(p + 0xC) > 0.0f)
        *(int *)(*(char **)(p + 4) + 0x60) = 1;
    else
        *(int *)(*(char **)(p + 4) + 0x60) = 0;
    return 1;
}

int func_00241EB0(int a0, char *p) {
    if (**(float **)(p + 0xC) > 0.0f)
        **(short **)(p + 4) = 1;
    else
        **(short **)(p + 4) = 0;
    return 1;
}
