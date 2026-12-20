#include "common.h"

/* identical to func_0022FB08 (matched), with its names changed by decompdecomp */
int func_002C6328(int);
int func_0026E1B0(int, int, int, int);

void func_0022FB28(int a0, int *p) {
    func_002C6328(*p);
}

void func_0022FB48(char *self, int *p) {
    int v = *p;
    if (v != 0) {
        if (func_002C6328(v) == 1)
            *(unsigned short *)(self + 0x9E) |= 2;
        else
            *(unsigned short *)(self + 0x9E) &= 0xFFFD;
    }
}

void func_0022FB98(int *self) {
    char *b;
    b = (char *)func_0026E1B0(self[3], (self[2] + 1) << 7, 1, 1);
    self[3] = (int)b;
    *(int *)(b + (self[2] << 7) + 0x50) = 0;
    self[2] = self[2] + 1;
}

void func_0022F918(char *self, int *p) {
    unsigned char i = 0;
    if (*p != 0) {
        while (1) {
            char c = func_002C6328(*p);
            p++;
            self[0x89 + i] = c;
            i++;
            if (i >= 0x100) break;
            if (*p == 0) break;
        }
    }
    *(unsigned char *)(self + 0x88) = i;
    (*(int **)(self + 0xA0))[4]++;
}
