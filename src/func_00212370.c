#include "common.h"

typedef struct { u8 pad0[0xC]; f32 unkC; u8 pad10[4]; s32 unk14; u8 pad18[0xE4]; s32 unkFC; u8 pad100[0xA38]; f32 unkB38; } S_32EC70;
typedef struct { u8 pad0[0x30]; f32 unk30; } O_212370;
extern S_32EC70 D_0032EC70;
extern char D_002F39C0[];
extern f32 D_002DAB30[];
s32 func_001C8130(s32, char *);
void func_002303D0(void);
void func_0024DC68(s32, f32);

void func_00212370(O_212370 *a, O_212370 *b) {
    S_32EC70 *s = &D_0032EC70;
    s32 h = func_001C8130(s->unk14, D_002F39C0);

    if (s->unkC > 0.0f) {
        s->unkC -= D_002DAB30[0];
    }
    if (s->unkFC == 1) {
        a->unk30 += s->unkB38;
        b->unk30 += s->unkB38;
        func_0024DC68(h, 0.5f);
    } else {
        a->unk30 -= s->unkB38;
        b->unk30 -= s->unkB38;
        s->unkB38 = 0.0f;
        if (s->unkC <= 0.0f) {
            func_002303D0();
        }
        func_0024DC68(h, 0.0f);
    }
}
