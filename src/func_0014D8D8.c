#include "common.h"

extern u32 D_00346208[11];
extern u32 D_00346234;
extern u32 D_00346238;
void func_001CE8E0(u8 *, s32, s32, s32, f32, f32);
typedef struct { s32 a, b; f32 c; } Anim14D8D8;
typedef struct {
    s32 pad0[2];
    Anim14D8D8 *normal[3];
    s32 pad14[9];
    Anim14D8D8 *alt[3];
} Anims14D8D8;
static inline int rnd(void) {
    u32 *p = &D_00346208[D_00346234];
    u32 v = *p + D_00346208[D_00346238];
    *p = (v << 3) | (v >> 29);
    if (--D_00346234 > 10) D_00346234 = 10;
    if (--D_00346238 > 10) D_00346238 = 10;
    return *p;
}

s32 func_0014D8D8(u8 *self, Anims14D8D8 *anims, s32 flags) {
    s32 alt;
    u32 n = 0;
    u32 pick;
    Anim14D8D8 *anim;

    flags &= 0x10;
    alt = flags != 0;
    if (alt && anims->alt[0]) {
        n = 1;
        if (anims->alt[1])
            n = anims->alt[2] ? 3 : 2;
    }
    if (n == 0 && anims->normal[0]) {
        n = 1;
        if (anims->normal[1])
            n = anims->normal[2] ? 3 : 2;
    }
    if (n == 0)
        return 0;
    anim = NULL;
    pick = (u32)rnd() % n;
    if (alt) {
        if (pick == 0) anim = anims->alt[0];
        if (pick == 1) anim = anims->alt[1];
        if (pick == 2) anim = anims->alt[2];
    }
    if (anim == NULL) {
        if (pick == 0) anim = anims->normal[0];
        if (pick == 1) anim = anims->normal[1];
        if (pick == 2) anim = anims->normal[2];
    }
    func_001CE8E0(self + 0x64, 1, anim->a, anim->b, anim->c, 0.2f);
    return 1;
}
