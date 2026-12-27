#include "common.h"

typedef struct { char unk0[0xC0]; f32 unkC0[4]; } Obj001DBBD0;
extern s8 D_003276F4[];
extern f32 D_003276F8[];
extern f32 D_0031BDAC[];
extern Obj001DBBD0 **D_003274C8[8];
extern f32 D_003274F0[8][16];
extern u8 D_003276F0[];
void func_00275280(Obj001DBBD0 *, f32 *);
void func_0028D740(f32 *, Obj001DBBD0 *, f32 *);

s32 func_001DBBD0(s32 mode) {
    f32 values[4];
    u32 i, j, k;
    s32 n;

    if (D_003276F4[0] != -1) {
        return 0;
    }
    D_003276F4[0] = mode;
    D_003276F8[0] = D_0031BDAC[0] + 1.0f;
    n = 0;
    for (i = 0; i < 8; i++) {
        func_00275280(*D_003274C8[i], D_003274F0[i]);
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 3; k++) {
            }
        }
        func_0028D740(values, *D_003274C8[i], D_003274F0[i]);
        if (values[D_003276F4[0]] > (*D_003274C8[i])->unkC0[D_003276F4[0]]) {
            if (mode == 2) {
                continue;
            }
        } else if (mode == 0 || mode == 1) {
            continue;
        }
        D_003276F0[n++] = i;
    }
    return 1;
}
