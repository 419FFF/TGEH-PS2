#include "common.h"

typedef struct { f32 x, y; } V2;
typedef struct { f32 a, b, c, d, e, f, g, h; char pad[0x70 - 32]; } E70;
extern E70 D_00325660[];
extern u8 D_00324528[];
void func_001D2D08(V2 *o) {
    E70 *e = D_00325660;
    o->x = e[D_00324528[0x1064] / 3].a;
    o->y = e[D_00324528[0x1064] / 3].b;
}
