#include "common.h"

typedef struct { f32 x, y, z; } V2658B0;
typedef struct {
    u8 pad0[0x1C];
    u32 flags;
    u8 pad20[4];
    V2658B0 pos;
    f32 scale;
} S2658B0;
extern S2658B0 D_002DCE08;
extern f32 func_0028B230(f32 x);
void func_002658B0(f32 *vec, f32 x) {
    if (x != 0.0f) {
        V2658B0 *pos = &D_002DCE08.pos;
        pos->x = vec[0];
        pos->y = vec[1];
        pos->z = vec[2];
        D_002DCE08.scale = func_0028B230(x);
        D_002DCE08.flags |= 2;
    } else {
        D_002DCE08.flags &= ~2;
    }
}

typedef struct { char pad[0x38]; int f38; } O255058;
extern void func_00257368(int);
extern void func_0025E9C8(int);
extern void func_00274058(O255058 *);
extern O255058 *D_003391B8[];
extern int D_003391F8[];
extern u32 D_00339238[];
void func_00255058(void) {
    u32 i;
    for (i = 0; i < D_00339238[0]; i++) {
        func_00257368(D_003391F8[i]);
        func_0025E9C8(D_003391B8[i]->f38);
        func_00274058(D_003391B8[i]);
    }
    D_00339238[0] = 0;
}
