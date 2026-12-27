#include "common.h"

typedef int qw128_B[4] __attribute__((aligned(16)));
typedef struct {
    f32 f0, f4, f8, fC, f10, f14, f18;
    s32 id;
    qw128_B m[4];
    s32 unk60;
    s32 pad[3];
} Entry19B;
extern u32 D_002DA380[];
extern Entry19B D_0030EDB0[];
extern s32 func_0019B788(s32);
extern void func_0019B850(f32, f32, f32, f32, f32, f32, f32);
extern void func_0019B960(s32, void *);
extern void func_0019BBB8(void);

void func_0019BF88(void) {
    u32 i;
    for (i = 0; i < D_002DA380[0]; i++) {
        s32 r = func_0019B788(D_0030EDB0[i].id);
        if (D_0030EDB0[i].unk60 != 0 && r != 0) {
            func_0019B850(D_0030EDB0[i].f10, D_0030EDB0[i].f18, D_0030EDB0[i].f14, D_0030EDB0[i].f0, D_0030EDB0[i].f4, D_0030EDB0[i].f8, D_0030EDB0[i].fC);
            func_0019B960(D_0030EDB0[i].id, D_0030EDB0[i].m);
            func_0019BBB8();
        }
    }
}
