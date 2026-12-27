#include "common.h"

typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) MtxFD950;
typedef struct { u8 pad0[0x2C]; void *node; } ModelFD950;
typedef struct {
    ModelFD950 *model;
    s32 active;
    s32 unk08;
    s32 unk0C;
    f32 x, y, z;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    s32 unk28;
    ModelFD950 *unk2C;
    ModelFD950 *unk30;
    s32 unk34;
    void *unk38;
    void *unk3C;
    u8 pad40[8];
} EntryFD950;
typedef struct {
    u8 pad0[0x80];
    f32 x, y, z;
    u8 pad8C[0x890 - 0x8C];
    EntryFD950 entries[10];
    u8 padB60[0xEA0 - 0xB60];
    s32 unkEA0;
} StateFD950;
extern StateFD950 D_00328EC0;
extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;
void func_0028C990(MtxFD950 *);
void func_0028DF00(MtxFD950 *, f32, f32, f32);
void func_002756A8(void *, s32);
void func_001A4328(void *, s32, f32);
void func_0024D2C0(s32, s32);
void func_00274ED8(void *, MtxFD950 *, s32);
void func_002751D8(void *);

static inline u32 rnd(void) {
    u32 *p = D_00346208;
    u32 r;

    r = p[D_00346234] + p[D_00346238];
    p[D_00346234] = (r << 3) | (r >> 29);
    r = p[D_00346234];
    if (--D_00346234 >= 11) D_00346234 = 10;
    if (--D_00346238 >= 11) D_00346238 = 10;
    return r;
}

static inline f32 bitsf(u32 v) {
    union { u32 u; f32 f; } u;

    u.u = v;
    return u.f;
}

static inline f32 frand(void) {
    f32 f = bitsf((rnd() & 0x7FFFFF) | 0x3F800000);

    f -= 1.0f;
    return f;
}

void func_001FD950(void) {
    s32 i;

    for (i = 0; i < 10; i++) {
        if (D_00328EC0.entries[i].active == 0) {
            MtxFD950 m;

            D_00328EC0.entries[i].unk0C = 1;
            D_00328EC0.entries[i].active = 1;
            D_00328EC0.entries[i].unk08 = 1;
            D_00328EC0.entries[i].x = D_00328EC0.x;
            D_00328EC0.entries[i].y = D_00328EC0.y;
            D_00328EC0.entries[i].z = D_00328EC0.z + 3000.0f;
            D_00328EC0.entries[i].unk20 = frand() * 4.0f;
            D_00328EC0.entries[i].unk1C = frand() * 0.75f + 0.75f;
            if (frand() > 0.5f)
                D_00328EC0.entries[i].unk1C = -D_00328EC0.entries[i].unk1C;
            D_00328EC0.entries[i].unk24 = 0;
            func_0028C990(&m);
            func_0028DF00(&m, 0.0f, 0.0f, 0.0f);
            m.m[3][0] = D_00328EC0.entries[i].x;
            m.m[3][1] = D_00328EC0.entries[i].y;
            m.m[3][2] = D_00328EC0.entries[i].z;
            func_002756A8(D_00328EC0.entries[i].model->node, 1);
            func_002756A8(D_00328EC0.entries[i].unk2C->node, 1);
            func_001A4328(D_00328EC0.entries[i].unk2C->node, 1, 1.0f);
            func_002756A8(D_00328EC0.entries[i].unk30->node, 0);
            func_002756A8(D_00328EC0.entries[i].unk38, 1);
            func_002756A8(D_00328EC0.entries[i].unk3C, 1);
            func_0024D2C0(D_00328EC0.unkEA0, 0);
            func_00274ED8(D_00328EC0.entries[i].model->node, &m, 0);
            func_002751D8(D_00328EC0.entries[i].model->node);
            func_002751D8(D_00328EC0.entries[i].unk30->node);
            func_002751D8(D_00328EC0.entries[i].unk2C->node);
            func_002751D8(D_00328EC0.entries[i].unk38);
            func_002751D8(D_00328EC0.entries[i].unk3C);
            return;
        }
    }
}
