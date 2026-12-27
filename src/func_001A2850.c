#include "common.h"

typedef struct { f32 x, y, z; } PVec_1A2850;
typedef struct {
    s32 unk0;
    PVec_1A2850 *vel;
    s32 unk8;
    PVec_1A2850 *pos;
    s32 unk10;
    f32 *color;
    s32 unk18;
    f32 *size;
    s32 unk20;
    f32 *uv;
} Parts_1A2850;
extern u32 D_00346208[];
extern u32 D_00346234[];
extern u32 D_00346238[];
Parts_1A2850 *func_0025E478(s32, s32, s32, s32, s32);
void func_0028C0A0(PVec_1A2850 *);
void func_0025E5D8(void *);
void func_0025E608(void *, f32);
void func_0025E600(void *, f32);
void func_0025E610(void *, f32, f32);
void func_0025E620(void *, f32, f32, f32, f32);
void func_0025E700(void *, f32, f32);
void func_0025E7B0(void *, f32);

static inline u32 rotl3(u32 x) { return (x << 3) | (x >> 29); }
static inline f32 asF(u32 u) {
    union { u32 u; f32 f; } v;
    v.u = u;
    return v.f;
}
static inline f32 randF(void) {
    u32 a = D_00346234[0];
    u32 b = D_00346238[0];
    u32 r = rotl3(D_00346208[a] + D_00346208[b]);
    D_00346234[0] = a - 1;
    D_00346208[a] = r;
    if ((--a) > 10) D_00346234[0] = 10;
    D_00346238[0] = b - 1;
    if ((b - 1) > 10) D_00346238[0] = 10;
    return asF((r & 0x7FFFFF) | 0x3F800000) - 1.0f;
}

#define P4 a += b; b += a; a += b; b += a;
#define P32 P4 P4 P4 P4 P4 P4 P4 P4
#define P256 P32 P32 P32 P32 P32 P32 P32 P32

void func_001A2850(Parts_1A2850 **p, void *q) {
    u32 i;

    *p = func_0025E478(10, 16, 1, 1, 1);
    for (i = 0; i < 10; i++) {
        s32 a = 0, b = 0;

        (*p)->vel[i].x = randF() * 2.0f + -1.0f;
        (*p)->vel[i].y = 0.0f;
        (*p)->vel[i].z = randF() * 2.0f + -1.0f;
        func_0028C0A0(&(*p)->vel[i]);
        (*p)->vel[i].x *= randF() * 5.0f;
        (*p)->vel[i].z *= randF() * 5.0f;
        P256 P256 P256 P256
    }
    for (i = 0; i < 16; i++) {
        s32 a = 0, b = 0;

        (*p)->pos[i].x = randF() * 4.0f + -2.0f;
        (*p)->pos[i].y = randF() * 4.0f + -2.0f;
        (*p)->pos[i].z = randF() * 4.0f + -2.0f;
        P256 P256 P256 P256
    }
    (*p)->color[0] = 1.0f;
    (*p)->color[1] = 0.89f;
    (*p)->color[2] = 0.89f;
    (*p)->color[3] = 0.99f;
    (*p)->size[0] = 2.0f;
    (*p)->size[1] = 2.0f;
    (*p)->uv[0] = 0.0f;
    (*p)->uv[1] = 0.0f;
    (*p)->uv[2] = 1.0f;
    (*p)->uv[3] = 1.0f;
    func_0025E5D8(q);
    func_0025E600(q, 0.0f);
    func_0025E608(q, 0.0f);
    func_0025E610(q, 80.0f, 80.0f);
    func_0025E620(q, 0.0f, -0.1f, -0.1f, -0.9f);
    func_0025E700(q, 1.5f, 1.5f);
    func_0025E7B0(q, 10.0f);
}
