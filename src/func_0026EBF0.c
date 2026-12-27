#include "common.h"

typedef struct { u32 unk0, unk4, unk8; u32 num; f32 (*verts)[3]; } Info_0026EBF0;
typedef struct { Info_0026EBF0 *info; u8 pad4[0xB4]; } Mesh_0026EBF0;
typedef struct {
    u32 numMeshes;
    u8 pad4[0xC];
    Mesh_0026EBF0 *meshes;
    s32 unk14;
    f32 extent[3];
    f32 center[3];
    f32 radius;
} Model_0026EBF0;

extern f32 D_002F98E4;
extern f32 D_002F98E8;
void func_0028BAC8(f32 *, f32 *, f32 *);
void func_0028C328(f32 *, f32);
void func_0028BBF8(f32 *, f32 *, f32 *);
f32 func_0028BD08(f32 *, f32 *);

static inline void set_0026EBF0(f32 *v, f32 x, f32 y, f32 z)
{
    v[0] = x;
    v[1] = y;
    v[2] = z;
}

void func_0026EBF0(Model_0026EBF0 *model)
{
    f32 lo[4];
    f32 hi[4];
    f32 *pmax = hi;
    u32 i, j;

    set_0026EBF0(lo, D_002F98E4, D_002F98E4, D_002F98E4);
    set_0026EBF0(pmax, D_002F98E8, D_002F98E8, D_002F98E8);
    for (i = 0; i < model->numMeshes; i++) {
        for (j = 0; j < model->meshes[i].info->num; j++) {
            if (model->meshes[i].info->verts[j][0] < lo[0]) lo[0] = model->meshes[i].info->verts[j][0];
            if (model->meshes[i].info->verts[j][1] < lo[1]) lo[1] = model->meshes[i].info->verts[j][1];
            if (model->meshes[i].info->verts[j][2] < lo[2]) lo[2] = model->meshes[i].info->verts[j][2];
            if (hi[0] < model->meshes[i].info->verts[j][0]) hi[0] = model->meshes[i].info->verts[j][0];
            if (hi[1] < model->meshes[i].info->verts[j][1]) hi[1] = model->meshes[i].info->verts[j][1];
            if (hi[2] < model->meshes[i].info->verts[j][2]) hi[2] = model->meshes[i].info->verts[j][2];
        }
    }
    func_0028BAC8(model->center, lo, hi);
    func_0028C328(model->center, 0.5f);
    func_0028BBF8(model->extent, hi, lo);
    func_0028C328(model->extent, 0.5f);
    model->radius = 0.0f;
    for (i = 0; i < model->numMeshes; i++) {
        for (j = 0; j < model->meshes[i].info->num; j++) {
            if (model->radius < func_0028BD08(model->center, model->meshes[i].info->verts[j]))
                model->radius = func_0028BD08(model->center, model->meshes[i].info->verts[j]);
        }
    }
}
