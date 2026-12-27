#include "common.h"

typedef struct { char pad[0x32C]; s32 active; s32 state; } Sub_21DA10;
typedef struct { char pad0[0xA0]; Sub_21DA10 sub; char pad1[1]; } Dummy_21DA10;
extern char D_003326C0[];
extern f32 D_0031BDAC[];
extern char D_002F4708[];
void func_002303D0(void);
s32 func_0024DD18(char *);
void func_0024D2C0(s32, s32);
void func_002756A8(s32, s32);

void func_0021DA10(void)
{
    char *game = D_003326C0;
    Sub_21DA10 *sub = (Sub_21DA10 *)(game + 0xA0);

    if (sub->active != 0) {
        sub->state = 0;
        *(f32 *)(game + 0x3D4) = D_0031BDAC[0];
        func_002303D0();
        func_0024D2C0(func_0024DD18(D_002F4708), 0);
    }
    func_002756A8(*(s32 *)(game + 0x310), sub->state);
}
