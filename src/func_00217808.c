#include "common.h"

extern char *D_003324D0;
extern s8 D_002DBB90[];
extern void func_00283618(void);
extern void func_00218E90(void *, f32 *, f32 *, s32, s32, s32);

void func_00217808(void) {
    f32 a[2];
    f32 b[2];
    char *p;
    s32 index;

    p = D_003324D0;
    a[0] = 320.0f;
    a[1] = 240.0f;
    b[0] = 640.0f;
    b[1] = 480.0f;
    index = D_002DBB90[(s8)p[0xD804] + (s8)p[0xD805] * 4];
    func_00283618();
    func_00218E90(p + (0xDAA8 + index * 20), a, b, 1, 0, 0);
}
