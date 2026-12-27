#include "common.h"

typedef struct { s32 x0; void (*fn)(void *, s32, s32); char pad[0x14]; } Entry11D;
typedef struct Node11D { void *obj; s32 x4; s32 x8; struct Node11D *next; } Node11D;
extern s32 D_003413B8[];
extern Entry11D D_00341400[];
void func_0011D388(void *, s32, s32);

void func_0011D518(u8 *obj, s32 a, s32 b, s32 c)
{
    Node11D *n;

    if (obj[0x22] == D_003413B8[0]) {
        if (b != 0) {
            func_0011D388(obj, a, c);
        }
    } else if (D_00341400[obj[0x22]].fn != 0) {
        Entry11D *e = &D_00341400[obj[0x22]];
        e->fn(obj, a, 0);
    }
    for (n = *(Node11D **)(obj + 0x28); n != 0; n = n->next) {
        func_0011D518(n->obj, a, b, c);
    }
}
