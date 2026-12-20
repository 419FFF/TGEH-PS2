#include "common.h"

typedef struct { int pad; int a; int b; int sa; int sb; } T;
int func_002B5208(T *p, int a, int b) {
    p->a = a;
    p->b = b;
    p->sa = a >> 4;
    p->sb = b >> 4;
    return 1;
}
