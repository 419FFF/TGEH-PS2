#include "common.h"

typedef struct { s32 flag; s32 pad[39]; } S3326C0;
extern S3326C0 D_003326C0;
extern void func_001E7FD0(s32);
extern s32 func_00212D90(void);
extern s32 func_0021E560(void);
extern void func_0021DA80(void), func_0021DC80(void), func_0021DF60(void), func_0021E498(void), func_0021E548(void), func_0021E438(void), func_0021E1E0(void), func_0021F468(void), func_0021F298(void);

static inline s32 update(S3326C0 *s) {
    if (func_00212D90() || s->flag) {
        s->flag = 1;
        func_0021F298();
    } else if (func_0021E560()) {
        s->flag = 0;
        func_0021F298();
    }
    return 0;
}

void func_0021C9F0(void) {
    s32 i;
    S3326C0 *s = &D_003326C0;
    func_001E7FD0(1);
    func_0021DA80();
    func_0021DC80();
    func_0021DF60();
    func_0021E498();
    func_0021E548();
    func_0021E438();
    func_0021E1E0();
    func_0021F468();
    update(s);
    for (i = 0; i != 5; i++) {
    }
}
