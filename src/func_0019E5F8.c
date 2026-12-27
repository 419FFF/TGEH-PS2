#include "common.h"

typedef struct {
    s32 unk0;
    f32 (*pos)[3];
    s32 unk8;
    f32 (*verts)[3];
    s32 unk10;
    f32 (*colors)[4];
    s32 unk18;
    f32 (*sizes)[2];
    s32 unk20;
    f32 (*unk24)[4];
} Mesh_19E5F8;
extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;
Mesh_19E5F8 *func_0025E478(s32, s32, s32, s32, s32);
void func_0025E5D8(void *);
void func_0025E608(void *, f32);
void func_0025E600(void *, f32);
void func_0025E610(void *, f32, f32);
void func_0025E620(void *, f32, f32, f32, f32);
void func_0025E700(void *, f32, f32);
void func_0025E7B0(void *, f32);

static inline u32 rnd(void) {
    u32 t;

    t = D_00346208[D_00346234] + D_00346208[D_00346238];
    D_00346208[D_00346234] = (t << 3) | (t >> 29);
    t = D_00346208[D_00346234];
    if (--D_00346234 >= 11) D_00346234 = 10;
    if (--D_00346238 >= 11) D_00346238 = 10;
    return t;
}

static inline f32 bitsf(u32 v) {
    union { u32 u; f32 f; } u;

    u.u = v;
    return u.f;
}

static inline f32 frand(void) {
    return bitsf((rnd() & 0x7FFFFF) | 0x3F800000) - 1.0f;
}

#define P4 a += b; b += a; a += b; b += a;
#define P32 P4 P4 P4 P4 P4 P4 P4 P4
#define P256 P32 P32 P32 P32 P32 P32 P32 P32

void func_0019E5F8(Mesh_19E5F8 **mesh, void *q) {
    u32 i;

    *mesh = func_0025E478(1, 15, 10, 5, 1);
    (*mesh)->pos[0][0] = 0.0f;
    (*mesh)->pos[0][1] = 0.0f;
    (*mesh)->pos[0][2] = 0.0f;
    for (i = 0; i < 15; i++) {
        s32 a = 0, b = 0;

        (*mesh)->verts[i][0] = (frand() - 0.5f) * 3.0f;
        (*mesh)->verts[i][1] = frand() * 4.0f + 8.0f;
        (*mesh)->verts[i][2] = (frand() - 0.5f) * 3.0f;
        P256 P256 P256 P256
    }
    for (i = 0; i < 10; i++) {
        (*mesh)->colors[i][0] = 0.64705884f;
        (*mesh)->colors[i][1] = (i / 10.0f * 76.0f + 173.0f) / 255.0f;
        (*mesh)->colors[i][2] = 0.9764706f;
        (*mesh)->colors[i][3] = 1.0f;
    }
    for (i = 0; i < 5; i++) {
        (*mesh)->sizes[i][0] = (*mesh)->sizes[i][1] = frand() * 16.0f + 8.0f;
    }
    (*mesh)->unk24[0][0] = 0.0f;
    (*mesh)->unk24[0][1] = 0.0f;
    (*mesh)->unk24[0][2] = 1.0f;
    (*mesh)->unk24[0][3] = 1.0f;
    func_0025E5D8(q);
    func_0025E608(q, 0.0f);
    func_0025E600(q, 0.5f);
    func_0025E610(q, 40.0f, 40.0f);
    func_0025E620(q, -3.0f, -3.0f, -3.0f, -2.0f);
    func_0025E700(q, 12.0f, 12.0f);
    func_0025E7B0(q, 50.0f);
}
