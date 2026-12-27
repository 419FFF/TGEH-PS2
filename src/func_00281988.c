#include "common.h"

/* identical to func_0027D018 (matched), with its names changed by decompdecomp */
extern u8 *D_00343880[];
extern s32 D_002DCF28[];
extern char D_002F9F58[];
void func_00261950(void *, void *, void *);
void func_0027D3F0(void);
void func_0027D410(void);

s32 func_00281988(s32 n) {
    s32 i;
    s32 r = 0;
    for (i = n - 1; i >= 0; i--) {
        r = (r << 8) + D_00343880[0][i];
    }
    D_00343880[0] += n;
    return r;
}

void func_0027D430(void) {
    if (D_002DCF28[0] == 0) {
        func_00261950(D_002F9F58, func_0027D3F0, func_0027D410);
    }
    D_002DCF28[0]++;
}

s32 func_0027C970(s32 *a) {
    s32 t = a[2];
    if (t == 9 || t == 10 || t == 11) return 1;
    return 0;
}

s32 func_0027C500(s8 *a, s8 *b, s32 n) {
    s8 c1, c2;
    if (n == 0) return 0;
    do {
        c1 = *a++;
        if ((u32)(c1 - 0x61) < 0x1A) c1 -= 0x20;
        c2 = *b++;
        if ((u32)(c2 - 0x61) < 0x1A) c2 -= 0x20;
    } while (--n > 0 && c1 != 0 && c1 == c2);
    return c1 - c2;
}
