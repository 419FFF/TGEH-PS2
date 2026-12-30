#include "common.h"

extern int D_002DC7AC[], D_002DC7F4[], D_002DCC18[], D_0033AA70[];
void func_002493A0(void);
int func_00275700(void *);
void func_00262D00(void) {
    struct { int a, b; void (*f)(void); int c, d, e; } s;
    if (D_002DCC18[0] == 0) {
        s.d = 0; s.c = 0; s.b = 0; s.f = 0;
        
        D_0033AA70[0] = func_00275700(&s);
    }
    D_002DCC18[0] = D_002DCC18[0] + 1;
}
