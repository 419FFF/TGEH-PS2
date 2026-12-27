#include "common.h"

typedef struct { s32 a, b; f32 c; } Prop14E;
typedef struct {
    char pad0[4];
    Prop14E *unk4;
    char pad8[0x70];
    f32 unk78;
    f32 unk7C;
    char pad80[0x20];
    s32 unkA0;
    char padA4[0xB4];
    f32 unk158;
    f32 unk15C;
    char pad160[0x24];
    s32 unk184;
} Data14E;
typedef struct {
    char pad0[0x64];
    char unk64[0x34];
    void *unk98;
    char pad9C[0xD8];
    u8 unk174;
} Obj14E;
extern f32 D_002DAB30[];
extern char D_002E87F0[];
extern u32 D_00346208[11];
extern u32 D_00346234;
extern u32 D_00346238;
s32 func_001CDFC8(void *);
s32 func_00259C20(void *, char *);
void func_001B3A48(Obj14E *, s32, f32);
void func_001CE8E0(void *, s32, s32, s32, f32, f32);
s32 func_0014D8D8(Obj14E *, Data14E *, s32);
s32 func_001CE9C8(void *);
void func_0014CFF0(Obj14E *, Data14E *);

static inline u32 rnd14E(void) {
    u32 *p = &D_00346208[D_00346234];
    u32 v = *p + D_00346208[D_00346238];
    *p = (v << 3) | (v >> 29);
    if (--D_00346234 > 10) D_00346234 = 10;
    if (--D_00346238 > 10) D_00346238 = 10;
    return *p;
}
static inline f32 frand14E(void) {
    u32 i = (rnd14E() & 0x7FFFFF) | 0x3F800000;
    return *(f32 *)&i - 1.0f;
}
static inline f32 range14E(f32 scale, f32 base) {
    return frand14E() * scale + base;
}

void func_0014E1F0(Obj14E *obj, Data14E *data) {
    if (data->unk184 != 0 && func_001CDFC8(obj->unk64) != 0) {
        s32 idx = func_00259C20(obj->unk98, D_002E87F0);
        if (idx != -1) {
            func_001B3A48(obj, idx, 0.0f);
        }
        data->unk184 = 0;
    }
    switch (data->unkA0) {
    case 0: {
        Prop14E *p = data->unk4;
        data->unk158 = 0.0f;
        data->unk15C = frand14E() * data->unk78 + data->unk7C;
        func_001CE8E0(obj->unk64, 2, p->a, p->b, p->c, 0.2f);
        data->unkA0 = 1;
    }
    case 1:
        data->unk158 += D_002DAB30[0];
        if (data->unk158 > data->unk15C && func_0014D8D8(obj, data, 0) != 0) {
            data->unkA0 = 2;
        }
        break;
    case 2:
        if (func_001CE9C8(obj->unk64) == 0) {
            data->unkA0 = 0;
        }
        break;
    }
    if (obj->unk174 != 0) {
        func_0014CFF0(obj, data);
    }
}
