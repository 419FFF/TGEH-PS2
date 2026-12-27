#include "common.h"

static inline int upc(int c)
{
    if (c >= 'a' && c <= 'z')
        c = (s8)(c - 0x20);
    return c;
}

s32 func_0027C4A0(s8 *a, s8 *b) {
    int c1, c2;
    do {
        c1 = upc(*a++);
        c2 = upc(*b++);
    } while (c1 != 0 && c1 == c2);
    return c1 - c2;
}
