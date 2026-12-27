#include "common.h"

typedef struct { f32 x, y, z; } V3_19C950;
typedef struct { f32 x, y; } V2_19C950;
typedef struct {
    s32 unk0; V3_19C950 *pos; s32 unk8; V3_19C950 *vel; s32 unk10; f32 *color; s32 unk18; V2_19C950 *size;
    s32 unk20; f32 *uv;
} Mesh_19C950;
typedef struct { Mesh_19C950 *mesh; } Obj_19C950;
extern u32 D_00346208[11];
extern u32 D_00346234, D_00346238;
Mesh_19C950 *func_0025E478(s32, s32, s32, s32, s32);
void func_0025E5D8(void *);
void func_0025E600(void *, f32);
void func_0025E608(void *, f32);
void func_0025E610(void *, f32, f32);
void func_0025E620(void *, f32, f32, f32, f32);
void func_0025E700(void *, f32, f32);
void func_0025E7B0(void *, f32);

static inline u32 rotl19C950(u32 x) { return (x << 3) | (x >> 29); }
static inline u32 rand19C950(void) {
    u32 v = rotl19C950(D_00346208[D_00346234] + D_00346208[D_00346238]);
    D_00346208[D_00346234] = v;
    if (--D_00346234 >= 11) D_00346234 = 10;
    if (--D_00346238 >= 11) D_00346238 = 10;
    return v;
}
static inline f32 bits19C950(u32 x) {
    union { u32 i; f32 f; } u;
    u.i = x | 0x3F800000;
    return u.f;
}
static inline f32 frand19C950(void) {
    return bits19C950(rand19C950() & 0x7FFFFF) - 1.0f;
}
static inline void set19C950(f32 v, f32 *p) { *p = v; }

#define P4(x) x x x x
#define P32(x) P4(x) P4(x) P4(x) P4(x) P4(x) P4(x) P4(x) P4(x)
#define P256(x) P32(x) P32(x) P32(x) P32(x) P32(x) P32(x) P32(x) P32(x)
#define PAD { s32 a = 0, b = 0; P256(a += b; b += a;) P256(a += b; b += a;) }

void func_0019C950(Obj_19C950 *obj, void *mat) {
    u32 i;

    obj->mesh = func_0025E478(20, 20, 1, 5, 4);
    for (i = 0; i < 20; i++) {
        set19C950((frand19C950() - 0.5f) * 2.0f, &obj->mesh->pos[i].x);
        set19C950(frand19C950() * 5.0f, &obj->mesh->pos[i].y);
        set19C950((frand19C950() - 0.5f) * 2.0f, &obj->mesh->pos[i].z);
        PAD
    }
    for (i = 0; i < 20; i++) {
        set19C950((frand19C950() - 0.5f) * 5.0f, &obj->mesh->vel[i].x);
        set19C950(frand19C950() * 2.0f, &obj->mesh->vel[i].y);
        set19C950((frand19C950() - 0.5f) * 5.0f, &obj->mesh->vel[i].z);
        PAD
    }
    obj->mesh->color[0] = 0.8f;
    obj->mesh->color[1] = 0.8f;
    obj->mesh->color[2] = 0.8f;
    obj->mesh->color[3] = 0.2f;
    for (i = 0; i < 5; i++) {
        obj->mesh->size[i].x = obj->mesh->size[i].y = frand19C950() * 10.0f + 4.0f;
    }
    obj->mesh->uv[0] = 0.0f;
    obj->mesh->uv[1] = 0.0f;
    obj->mesh->uv[2] = 0.5f;
    obj->mesh->uv[3] = 0.5f;
    obj->mesh->uv[4] = 0.5f;
    obj->mesh->uv[5] = 0.0f;
    obj->mesh->uv[6] = 1.0f;
    obj->mesh->uv[7] = 0.5f;
    obj->mesh->uv[8] = 0.0f;
    obj->mesh->uv[9] = 0.5f;
    obj->mesh->uv[10] = 0.5f;
    obj->mesh->uv[11] = 1.0f;
    obj->mesh->uv[12] = 0.5f;
    obj->mesh->uv[13] = 0.5f;
    obj->mesh->uv[14] = 1.0f;
    obj->mesh->uv[15] = 1.0f;
    func_0025E5D8(mat);
    func_0025E608(mat, 0.3f);
    func_0025E600(mat, 0.0f);
    func_0025E610(mat, 40.0f, 40.0f);
    func_0025E620(mat, 0.0f, 0.0f, 0.0f, -0.4f);
    func_0025E700(mat, 40.0f, 40.0f);
    func_0025E7B0(mat, 1000.0f);
}
