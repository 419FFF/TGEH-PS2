#include "common.h"

extern f32 D_002DA3A4[], D_002DA3A8[];
typedef struct { s32 a; f32 y; s32 c; } E_1A0500;
typedef struct { char p[0xC]; s32 count; s32 x; E_1A0500 *items; } L_1A0500;
typedef struct { char p[0xF8]; L_1A0500 *list; } O_1A0500;
extern O_1A0500 *D_00310A04[];
static inline s32 count_1A0500(void) {
    return D_00310A04[0]->list->count;
}
void func_001A0500(f32 height) {
    s32 i;
    D_002DA3A8[0] = D_002DA3A4[0];
    D_002DA3A4[0] = height;
    for (i = 0; i < count_1A0500(); i++) {
        E_1A0500 *e = &D_00310A04[0]->list->items[i];
        e->y = e->y + (D_002DA3A4[0] - D_002DA3A8[0]);
    }
}

extern s32 D_0030D240[], D_0030D244[];
void func_001E2AC8(void);
void func_0017DF20(void);
void func_0017E0A8(s32 a) {
    if (a == -1) {
        func_001E2AC8();
        D_0030D240[0] = 0;
        D_0030D244[0] = 0;
        func_0017DF20();
    }
}

typedef struct { char p0[0x74]; f32 f74, f78, f7C, f80, f84, f88, f8C, f90; } S_1C3148;
extern S_1C3148 *D_002DAB1C[];
void func_001C3148(f32 a, f32 b, f32 c, f32 d) {
    S_1C3148 *s = D_002DAB1C[0];
    if (s != 0) {
        s->f74 = a;
        s->f78 = b;
        s->f7C = c;
        s->f80 = d;
    }
}
void func_001C3170(f32 a, f32 b, f32 c, f32 d) {
    S_1C3148 *s = D_002DAB1C[0];
    if (s != 0) {
        s->f84 = a;
        s->f88 = b;
        s->f8C = c;
        s->f90 = d;
    }
}
