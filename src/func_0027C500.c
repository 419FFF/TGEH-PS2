#include "common.h"

static inline int upc500(int c)
{
    if (c >= 'a' && c <= 'z')
        c = (s8)(c - 0x20);
    return c;
}

s32 func_0027C500(s8 *a, s8 *b, long n) {
    int c1, c2;
    if (n == 0)
        return 0;
    do {
        c1 = upc500(*a++);
        c2 = upc500(*b++);
    } while (--n > 0 && c1 != 0 && c1 == c2);
    return c1 - c2;
}
