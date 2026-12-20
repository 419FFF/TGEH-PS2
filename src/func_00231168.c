#include "common.h"

/* identical to func_001D3DB8 (matched), with its names changed by decompdecomp */
typedef struct E { char pad[0x10]; s16 v; char pad2[6]; } E;
typedef struct T { char pad[0x10]; E *e; } T;
extern T *D_002DAC4C[];
extern s32 D_00327A40[];
extern s32 D_00327A84[];
extern s32 D_00338584[];
s32 func_002ABD58(s32);

s32 func_001D3D58(void) {
    return D_002DAC4C[0]->e[D_00327A40[0]].v == 1;
}
s32 func_001D3D30(s32 i) {
    return D_002DAC4C[0]->e[i].v != 0;
}
s32 func_001D3D88(void) {
    return ~D_002DAC4C[0]->e[D_00327A40[0]].v == 0;
}
s32 func_00231168(u32 a) {
    return a < (u32)(func_002ABD58(D_00327A84[0]) - D_00338584[0]);
}
