#include "common.h"

typedef struct { u8 pad[0xD8]; f32 r; } Obj9BCB0;
typedef struct N9BCB0 { Obj9BCB0 *o; s32 a, b; struct N9BCB0 *next; } N9BCB0;
typedef struct { u8 pad[0x28]; N9BCB0 *head; } L9BCB0;
typedef struct { L9BCB0 *l; s32 a, b, c, d; } E9BCB0;
extern E9BCB0 D_0030E7E8[];
extern void func_00275408(Obj9BCB0 *);

s32 func_0019BCB0(u8 *arg0, f32 *arg1, f32 *arg2) {
    f32 max = 0.0f;
    N9BCB0 *n;

    if (*(u32 *)(arg0 + 0xE0) != 0xFFFFFFFF) {
        for (n = D_0030E7E8[*(u32 *)(arg0 + 0xE0)].l->head; n != NULL; n = n->next) {
            func_00275408(n->o);
            if (*(u32 *)(arg0 + 0xE0) == 0x16 || *(u32 *)(arg0 + 0xE0) == 0x17) {
                n->o->r *= 4.5f;
            }
            if (n->o->r > max) {
                max = n->o->r;
            }
        }
        arg1[2] = arg1[1] = arg1[0] = -max;
        arg2[2] = arg2[1] = arg2[0] = max;
    }
    return 1;
}
