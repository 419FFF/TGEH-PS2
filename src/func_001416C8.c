#include "common.h"

typedef struct {
    char pad0[8];
    f32 unk8;
    char padC[0x10];
    f32 unk1C;
    char pad20[0x20];
    f32 unk40;
    char pad44[0x34];
    s8 unk78;
    char pad79[3];
    f32 unk7C;
    f32 unk80;
    f32 unk84;
    f32 unk88;
    f32 unk8C;
} Obj416;
extern f32 D_002DAB30[];
void func_001590F0(Obj416 *, f32 *, f32);
f32 func_00143E10(f32, f32);

static inline f32 toRad(f32 x) { return x * 6.2831855f; }

s32 func_001416C8(Obj416 *a, f32 *b, f32 *c) {
    f32 f[9];
    s32 r = 0;

    if (a->unk78 == 1) {
        f32 t;
        if (a->unk7C <= a->unk40)
            t = a->unk8 / a->unk80;
        else
            t = 1.0f;
        if (a->unk88 < t - 0.1f)
            a->unk88 += 0.1f;
        else
            a->unk88 = t;
        if (t < 0.25f) {
            f32 w = 6.2831855f;
            a->unk88 = a->unk8 * w / a->unk84;
        }
        a->unk7C += a->unk88 * D_002DAB30[0] * a->unk84 / a->unk1C;
        if (a->unk7C >= 1.0f) {
            f32 over = a->unk7C - 1.0f;
            a->unk7C = 1.0f;
            r = 1;
            a->unk8C = over * a->unk1C;
        }
        func_001590F0(a, f, a->unk7C);
        b[0] = f[6];
        b[2] = f[7];
        *c = func_00143E10(f[3], f[4]);
    }
    return r;
}
