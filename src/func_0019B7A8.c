#include "common.h"

typedef struct { s32 unk0; s32 refs; s32 unk8; s32 unkC; s32 sound; } Entry19B7A8;
typedef struct { s32 unk0; f32 unk4; f32 unk8; f32 unkC; s32 unk10; s32 unk14; f32 unk18; f32 unk1C; f32 unk20; } Params19B7A8;
extern Entry19B7A8 D_0030E7E8[];
extern void func_002C5700(void *, s32, s32);
extern void func_0026C540(s32, void *);

void func_0019B7A8(s32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    Params19B7A8 params;

    if (D_0030E7E8[arg0].sound != 0) {
        func_002C5700(&params, 0, sizeof(params));
        params.unk0 = 0;
        params.unk14 = 0;
        params.unk18 = arg4;
        params.unk4 = arg1;
        params.unk8 = arg2;
        params.unkC = arg3;
        params.unk1C = 0.0f;
        params.unk20 = 0.0f;
        func_0026C540(D_0030E7E8[arg0].sound, &params);
    }
}
