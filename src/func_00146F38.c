#include "common.h"

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Pos_146F38;
typedef struct {
    s32 unk0;
    f32 unk4[4];
    char pad14[0x24 - 0x14];
    f32 unk24;
    char pad28[0x34 - 0x28];
    f32 *unk34;
    char pad38[0x50 - 0x38];
    s32 unk50, unk54, unk58;
    char pad5C[0x84 - 0x5C];
    f32 unk84, unk88, unk8C, unk90;
    char pad94[0x9C - 0x94];
    f32 unk9C, unkA0;
    s32 unkA4, unkA8;
} Arg1_146F38;
typedef struct { char pad[0x30]; f32 unk30; } Arg0_146F38;
typedef struct { s32 unk0; char pad[0x340 - 4]; s32 unk340; } Obj_146F38;
extern s32 func_00101050(void *);
extern void func_00146E70(void *, void *);
extern f32 func_00146978(void *, void *);
extern void func_001CE058(s32, s32, s32, s32, f32, f32);

static inline void set_146F38(Arg1_146F38 *a, f32 x, f32 y)
{
    a->unk9C = y;
    a->unk90 = x;
}

s32 func_00146F38(Arg0_146F38 *arg0, Arg1_146F38 *arg1)
{
    char *player = (char *)D_0031BEB4.unk0;
    Obj_146F38 *obj = *(Obj_146F38 **)(player + 0x110);
    Pos_146F38 pos;
    f32 d;

    if (func_00101050(player))
        return 0;
    if (obj->unk0 == 5 && obj->unk340 < 3) {
        func_001CE058(arg1->unk58, 1, 0, 0xFFFF, 24.0f, 0.1f);
        arg1->unk0 = 4;
        set_146F38(arg1, 1000.0f, 40.0f);
        arg1->unkA4 = 0;
        arg1->unkA8 = 0;
        return 1;
    }
    func_00146E70(arg1, &pos);
    d = func_00146978(arg1->unk4, &pos);
    if (d < arg1->unk84) {
        if (arg0->unk30 / arg1->unk24 <= arg1->unk84 - d) {
            arg1->unkA0 = (arg1->unk84 - d) * 1.5f * arg1->unk24 / arg1->unk8C;
            if (arg1->unkA0 > 1.0f)
                arg1->unkA0 = 1.0f;
            arg1->unkA0 *= *arg1->unk34;
            func_001CE058(arg1->unk54, 1, 0, 0xFFFF, 24.0f, 0.1f);
            arg1->unk0 = 3;
            return 1;
        }
    } else {
        if (arg0->unk30 / arg1->unk24 <= d - arg1->unk84) {
            arg1->unkA0 = (d - arg1->unk84) * 1.5f * arg1->unk24 / arg1->unk88;
            if (arg1->unkA0 > 1.0f)
                arg1->unkA0 = 1.0f;
            arg1->unkA0 *= *arg1->unk34;
            func_001CE058(arg1->unk50, 1, 0, 0xFFFF, 24.0f, 0.1f);
            arg1->unk0 = 2;
            return 1;
        }
    }
    return 0;
}
