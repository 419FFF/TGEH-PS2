#include "common.h"

typedef struct { int v[4]; } Tbl216;
extern Tbl216 D_002F40B8;
extern char D_002F40C8[];
int *func_00216B48(int *a, int *b, int c, int d);
void func_002186D8(char *s);
int func_00217EC8(int a);
int func_00217330(int *a, int *b, int c);

void func_00216508(int *p, int arg1) {
    Tbl216 tbl = D_002F40B8;
    int out[4];
    int *q = p + 1;

    if (*func_00216B48(q, out, 0, 0) == 3) {
        func_002186D8(D_002F40C8);
    }
    if (func_00217EC8(arg1)) {
        func_00217330(p, q, 2);
        p[0] = p[1];
    } else {
        p[3] = tbl.v[p[3]];
    }
}
