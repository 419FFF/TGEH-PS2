#include "common.h"

int func_002C6328(int);

void func_0022F918(char *self, int *p) {
    unsigned int i = 0;
    int *q;
    char *base;
    if (*p != 0) {
        q = p;
        base = self + 0x89;
        do {
            char c = func_002C6328(*q);
            q++;
            base[i] = c;
            i++;
            if (i >= 0x100) break;
        } while (*q != 0);
    }
    *(unsigned char *)(self + 0x88) = i;
    (*(int **)(self + 0xA0))[4]++;
}
