#include "common.h"

typedef struct { f32 x, y, z; } V207590;
typedef struct { V207590 pos; s32 flag; s32 parent; } C207590;
typedef struct { char pad[0x28]; C207590 c[9]; } G207590;
extern G207590 D_0032AD40;

#define SETV(off, a, b, d) { V207590 *v = (V207590 *)((char *)&D_0032AD40 + i * 0x14 + (off)); v->x = a; v->y = b; v->z = d; }

void func_00207590(void) {
    s32 i;
    s32 n;

    for (i = 0; i != 9; i++) {
        D_0032AD40.c[i].parent = -1;
    }
    for (i = 0; i != 9; i++) {
        if (D_0032AD40.c[i].flag == 0) {
            n = i % 3 - 1;
            if (n >= 0) {
                D_0032AD40.c[i - 1].parent = i;
                SETV(0x28, -10.0f, 0.0f, 0.0f)
            }
            n = i % 3 + 1;
            if (n < 3) {
                D_0032AD40.c[i + 1].parent = i;
                SETV(0x50, 10.0f, 0.0f, 0.0f)
            }
            n = i - 3;
            if (n >= 0) {
                D_0032AD40.c[n].parent = i;
                SETV(0, 0.0f, -10.0f, 0.0f)
            }
            n = i + 3;
            if (n < 9) {
                D_0032AD40.c[n].parent = i;
                SETV(0x78, 0.0f, 10.0f, 0.0f)
            }
        }
    }
}
