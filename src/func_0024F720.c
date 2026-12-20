#include "common.h"

typedef struct S { int a, b, c, d; } S;
S *func_0026DD50(int, int, int);

S *func_0024F720(int x) {
    S *p = func_0026DD50(16, 1, 1);
    p->a = x;
    p->b = 0;
    p->c = 0;
    p->d = 0;
    return p;
}
