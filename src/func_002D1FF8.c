#include "common.h"

typedef struct { int count, max_count, init_count, wait, attr, opt; } SP_;
extern int CreateSema(SP_ *);
extern int D_002E2930[];
extern int D_002E2934[];
int func_002D1FC0(int *d, int *s, unsigned n) {
    unsigned i = 0, c = n >> 2;
    if (c) do { *d++ = *s++; i++; } while (i < c);
    return 0;
}
int *func_002D1FF8(int *p, int *end, int v) {
    if (*p != v && p < end) {
        do { p++; } while (*p != v && p < end);
    }
    return p < end ? p : 0;
}
void func_002D1F78(void) {
    SP_ a, b;
    a.max_count = 1; a.init_count = 1;
    b.max_count = 1; b.init_count = 1;
    D_002E2930[0] = CreateSema(&a);
    D_002E2934[0] = CreateSema(&b);
}
extern void func_002D2050(void), func_002D23F0(void), func_002CED90(void), func_002D2270(void);
extern int func_002D2688(void);
int func_002D2160(void) {
    func_002D1F78(); func_002D2050(); func_002D23F0(); func_002CED90(); func_002D2270(); return func_002D2688();
}
