#include "common.h"

typedef struct { u8 p0[0x18]; s32 a; s32 b; u8 p1[0x10]; s32 flag; } O_CDD58;
extern char D_002ED5C8[], D_002ED5D8[];
s32 func_001CD9A0(void *, char *, s32);
void func_001CDD58(O_CDD58 *o, s32 n) {
    if (o->flag != 0) {
        o->a = func_001CD9A0(o, D_002ED5C8, n);
        o->b = func_001CD9A0(o, D_002ED5C8, n);
    } else {
        o->a = func_001CD9A0(o, D_002ED5D8, n);
        o->b = func_001CD9A0(o, D_002ED5D8, n);
    }
}
