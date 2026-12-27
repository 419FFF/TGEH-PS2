#include "common.h"

typedef struct { s32 value; s32 unk4; s32 unk8; } Entry_217330;
typedef struct { s32 state; Entry_217330 e[1][6][16][12]; } Table_217330;
extern Table_217330 *D_003324D0[];
void func_00218A08(s8 *, s32);

s32 func_00217330(s8 *a, s8 *b, s32 value) {
    Table_217330 *t = D_003324D0[0];

    if (t->e[a[0]][a[1]][a[2]][a[3]].value == value) {
        func_00218A08(a, 0);
    }
    if (b[0] == 1 && b[1] == 5 && b[3] == 11 && (u8)(b[2] - 9) < 2) {
        t->state = b[0];
    } else {
        func_00218A08(b, value);
    }
    return t->state;
}
