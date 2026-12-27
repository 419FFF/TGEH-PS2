#include "common.h"

int func_001C8808(int p, int q) {
    int func_001C7F48(), func_001C8008(), func_0027C4A0();
    extern int D_00320058[];
    char x[512];
    int *s;
    unsigned int i;
    func_001C7F48(q, x, x + 256);
    if (!p || (p == D_00320058[0] && x[0] != 0)) p = func_001C8008(x);
    s = *(int **)(p + 28);
    for (i = 0; i < (unsigned)s[9]; i++) {
        if (!func_0027C4A0(*(int *)((char *)s[10] + i * 112 + 64), x + 256)) return (int)((char *)s[10] + i * 112);
    }
    return 0;
}
