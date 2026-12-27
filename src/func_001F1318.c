#include "common.h"

extern s32 D_0031BF20[];
extern s32 D_00338F28[];
typedef struct { char pad0[0xC4]; s32 unkC4; s32 unkC8; } W1F1318;
extern W1F1318 D_00328AD0;
extern char D_002F1C38[];
extern void func_001D34B0(s32, s32);
extern void func_001CEA88(f32);
extern void func_0024F8E0(s32, f32 *, s32, u32);
extern void func_0024F8D0(s32);
extern void func_002505C0(void);
extern void func_00269400(f32, f32);
extern char *func_001E1720(char *);
extern void func_0026AB40(char *);

static inline void rect1F1318(f32 *r, f32 x, f32 y, f32 w, f32 h)
{
    r[0] = x;
    r[1] = y;
    r[2] = w;
    r[3] = h;
}

void func_001F1318(void)
{
    f32 r[4];

    if (D_0031BF20[0] == 2) {
        return;
    }
    func_001D34B0(1, D_00328AD0.unkC4);
    func_001CEA88(3.0f);
    if (D_00328AD0.unkC8 == 0) {
        return;
    }
    D_00338F28[0] = 1;
    rect1F1318(r, 305.0f, 112.0f, 335.0f, 138.0f);
    func_0024F8E0(0, r, 0x61, 0xFFFFFFFF);
    func_0024F8D0(0);
    func_002505C0();
    func_00269400(320.0f, 80.0f);
    func_0026AB40(func_001E1720(D_002F1C38));
}
