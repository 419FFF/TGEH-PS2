#include "common.h"

typedef struct { f32 v[3]; } E_1A0500;
typedef struct { char p[0xC]; s32 count; s32 x; E_1A0500 *items; } L_1A0500;
typedef struct { char p[0xF8]; L_1A0500 *list; } O_1A0500;
extern O_1A0500 *D_00310A04[];
extern f32 D_002DA3A4, D_002DA3A8;
void func_001A0500(f32 height) {
    s32 i;
    D_002DA3A8 = D_002DA3A4;
    D_002DA3A4 = height;
    for (i = 0; i < D_00310A04[0]->list->count; i++) {
        f32 *p = (f32 *)(i * sizeof(E_1A0500) + (u32)D_00310A04[0]->list->items);
        p[1] += D_002DA3A4 - D_002DA3A8;
    }
}
