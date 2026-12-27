#include "common.h"

extern void func_001DB938(void);
extern void func_00275280(s32, void *);
extern s32 D_002DACA4[];
extern s32 *D_003274C8[];
typedef struct { u8 m[0x40]; } Mtx_1DB;
extern Mtx_1DB D_003274F0[];
extern u8 D_003276F0[];
extern u8 D_003276F4[];

void func_001DBFD0(s32 a, s32 b, s32 c, s32 d, s32 e) {
    s32 i;
    for (i = 0; i < 8; i++) {
        func_00275280(*D_003274C8[i], &D_003274F0[i]);
    }
    D_003276F4[0] = a;
    D_003276F0[0] = b;
    D_003276F0[1] = c;
    D_003276F0[2] = d;
    D_003276F0[3] = e;
    D_002DACA4[0] = 1;
    func_001DB938();
    D_002DACA4[0] = 0;
}
