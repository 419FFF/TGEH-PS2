#include "common.h"

s32 func_00212D90(void);
void func_00215E20(void);
void func_00216158(void);
void func_00216388(void);
void func_002165D0(void);
void func_00218580(void);
void func_00218770(void);
extern f32 D_0031BDAC[];

typedef struct {
    s32 unk0;
    u8 pad4[0xDA9C - 4];
    s32 unkDA9C;
    f32 unkDAA0;
    s32 unkDAA4;
} S_3324D0;
extern S_3324D0 *D_003324D0[];

void func_00215CA8(void) {
    S_3324D0 *p = D_003324D0[0];

    func_002165D0();
    func_00215E20();
    func_00216158();
    func_00216388();
    if (p->unkDA9C == 0 && D_0031BDAC[0] - p->unkDAA0 > 3.0f) {
        p->unkDAA4--;
        func_00218580();
    }
    if (func_00212D90() || p->unk0) {
        p->unk0 = 1;
        func_00218770();
    } else if (p->unkDAA4 < 0) {
        func_00218770();
    }
}
