#include "common.h"

typedef struct { s32 a; void *b; } Sub140218;
typedef struct { char pad[0x2C]; void *x2C; char pad2[0xE0]; Sub140218 sub; } O140218;
void *func_0023F970(void *);
s32 func_001E1720(const char *);
extern s32 D_00301858;
extern const char D_002E7D40[];
void func_00140218(O140218 *p) {
    Sub140218 *s = &p->sub;
    s->a = 0;
    s->b = func_0023F970(p->x2C);
    if (D_00301858 == 0) {
        D_00301858 = func_001E1720(D_002E7D40);
    }
}
