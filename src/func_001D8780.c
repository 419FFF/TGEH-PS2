#include "common.h"

extern s32 D_003270B0[];
extern char *D_00338980[];
extern s32 D_00327A88[];
extern s32 D_0032707C[];
extern s32 D_00327084[];
extern s8 D_00327090[];
extern s32 D_00327094[];
extern void func_00274660(s32, s32, s32);
extern void func_00275280(s32, void *);
extern void func_00275300(s32, void *);
extern void func_0028BB50(f32 *, s32);
extern void func_00274ED8(s32, void *, s32);
extern void func_001D7738(void);
extern void func_001D7B48(void);
extern void func_00249768(s32);
extern void func_001D6D80(void);
extern void func_001D6EC8(void);
extern void func_0024D2C0(s32, s32);
extern void func_0024DC68(s32, f32);

void func_001D8780(void)
{
    func_00274660(*(s32 *)(D_00338980[0] + 0xE0), D_003270B0[0], 0);
}

typedef struct { f32 x, y, z; } Vec_1D87B0;
void func_001D87B0(void)
{
    f32 mtx[4][4];
    char *obj;
    Vec_1D87B0 *pos;

    func_00275280(D_003270B0[0], mtx);
    func_00275300(D_00327A88[0], &obj);
    pos = (Vec_1D87B0 *)(obj + 0x30);
    mtx[3][0] = pos->x;
    mtx[3][1] = pos->y;
    mtx[3][2] = pos->z;
    func_0028BB50(mtx[3], D_003270B0[0] + 0xC0);
    func_00274ED8(D_003270B0[0], mtx, 0);
}

void func_001D7E50(void)
{
    func_001D7738();
    func_001D7B48();
    func_00249768(D_0032707C[0]);
    func_001D6D80();
    func_001D6EC8();
}

void func_001D6E78(void)
{
    D_00327090[0] = 1;
    D_00327094[0] = 0;
    func_0024D2C0(D_00327084[0], 1);
    func_0024DC68(D_00327084[0], 0.0f);
}
