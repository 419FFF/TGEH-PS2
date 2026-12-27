#include "common.h"

extern s32 D_002DC7AC[], D_002DC7B8[], D_002DC7EC[], D_002DC7FC[], D_002DC800[], D_002DC80C[], D_00338C0C[], D_00338C14[];
extern void func_0024D718(void), func_0024F208(void);
extern void func_00274ED8(s32, f32 *, s32), func_00275280(s32, f32 *), func_0027E590(s32);

void func_00249A28(void) {
    f32 a[16];
    f32 b[16];

    D_002DC7EC[0]++;
    if (D_002DC7AC[0] && D_00338C0C[0]) {
        if (!D_002DC80C[0]) {
            func_00275280(D_002DC7FC[0], a);
            if (D_002DC800[0]) {
                func_00275280(D_002DC800[0], b);
                a[12] = b[12];
                a[13] = b[13];
                a[14] = b[14];
                a[15] = b[15];
            }
            func_00274ED8(D_00338C0C[0], a, 0);
        }
        func_0024D718();
        func_0024F208();
        if (D_002DC7B8[0] && D_00338C14[0]) {
            func_0027E590(D_00338C14[0]);
        }
    }
}
