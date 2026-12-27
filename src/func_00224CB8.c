#include "common.h"

typedef struct { char pad0[0x10]; char *p; char pad14[0x60]; } E224;
typedef struct { char pad0[0x2E0]; E224 e[19]; } O224;
E224 *func_00224CB8(O224 *a0, char *a1) {
    s32 i;
    s32 n;
    E224 *r = a0->e;
    E224 *s;
    for (i = 0, n = 19, s = r; i != n; s++, r++, i++) {
        char *p = a0->e[i].p;
        if (a1 == p) return r;
        if (a1 != 0 && **(s32 **)(*(char **)(a1 + 0x2C) + 0x2C) == *(s32 *)(p + 0x2C)) return s;
    }
    return 0;
}
