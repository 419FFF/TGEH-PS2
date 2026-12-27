#include "common.h"

typedef struct { f32 x, y, z; } Pos26F;
typedef struct { f32 u, v; } UV26F;
typedef struct { f32 x, y, z, w; } Vtx26F;
typedef struct { u16 a, b, c, mat; } Tri26F;
typedef struct {
    char pad0[0xC];
    u32 vcount;
    Pos26F *pos;
    char pad14[0xC];
    UV26F *uvs;
    char pad24[0x10];
    u32 icount;
    u16 *idx;
} Mesh26F;
typedef struct {
    Mesh26F *mesh;
    char pad4[0xAC];
    s32 *shader;
    u16 mat;
    u16 flags;
} Part26F;
typedef struct {
    u32 count;
    char pad4[0xC];
    Part26F *parts;
    u32 flags;
    char pad18[0x1C];
    s32 welded;
} Model26F;

extern void func_0026E540(void);
extern void func_0026E588(void);
extern void *func_0026DD50(u32, s32, s32);
extern void func_0026E310(void *);
extern void func_0026EF10(u32, Vtx26F *, Tri26F *, UV26F *, void *);
extern s32 func_00266850(Vtx26F *, Tri26F *, u32, u32, void *);

#define WELDED 3.40282346638528859812e38f

static inline s32 Opaque26F(Part26F *p) { return !(p->flags & 1); }
static inline s32 Forced26F(Part26F *p) { return p->flags & 2; }
static inline u32 Faces26F(Mesh26F *m, u32 n) { return m->icount / n; }
static inline void CopyPos26F(Vtx26F *d, Pos26F *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
static inline void CopyUV26F(UV26F *d, UV26F *s) { d->u = s->u; d->v = s->v; }
static inline void CopyVtx26F(Vtx26F *d, Vtx26F *s) { d->x = s->x; d->y = s->y; d->z = s->z; }

s32 func_0026F1C0(Model26F *model) {
    Vtx26F *verts;
    Tri26F *tris;
    void *triUVs = 0;
    UV26F *uvs;
    u32 vcount = 0;
    u32 tcount = 0;
    s32 result = 0;
    u32 i, j;
    s32 hasUVs;

    for (i = 0; i < model->count; i++)
        if (Opaque26F(&model->parts[i]))
            break;
    if (i >= model->count)
        model->flags |= 1;
    for (i = 0; i < model->count; i++) {
        if (Forced26F(&model->parts[i])) {
            model->flags |= 2;
            break;
        }
    }
    for (i = 0; i < model->count; i++) {
        if ((model->flags & 1) && !(model->flags & 2))
            continue;
        if (Opaque26F(&model->parts[i]) || Forced26F(&model->parts[i])) {
            vcount += model->parts[i].mesh->vcount;
            tcount += Faces26F(model->parts[i].mesh, 3);
        }
    }
    if (tcount == 0)
        return 0;
    for (i = 0; i < model->count; i++)
        if (*model->parts[i].shader == 0xE)
            break;
    hasUVs = i != model->count;

    func_0026E540();
    tris = (Tri26F *)func_0026DD50(tcount * sizeof(Tri26F), 1, 1);
    verts = (Vtx26F *)func_0026DD50(vcount * sizeof(Vtx26F), 1, 1);
    if (hasUVs) {
        triUVs = func_0026DD50(tcount * 32, 1, 1);
        uvs = (UV26F *)func_0026DD50(vcount * sizeof(UV26F), 1, 1);
    }
    func_0026E588();

    vcount = 0;
    tcount = 0;
    for (i = 0; i < model->count; i++) {
        if ((model->flags & 1) && !(model->flags & 2))
            continue;
        if (Opaque26F(&model->parts[i]) || Forced26F(&model->parts[i])) {
            for (j = 0; j < Faces26F(model->parts[i].mesh, 3); j++) {
                tris[tcount].a = model->parts[i].mesh->idx[j * 3] + vcount;
                tris[tcount].b = model->parts[i].mesh->idx[j * 3 + 1] + vcount;
                tris[tcount].c = model->parts[i].mesh->idx[j * 3 + 2] + vcount;
                tris[tcount].mat = model->parts[i].mat;
                tcount++;
            }
            for (j = 0; j < model->parts[i].mesh->vcount; j++) {
                if (hasUVs) {
                    if (model->parts[i].mesh->uvs) {
                        CopyUV26F(&uvs[vcount], &model->parts[i].mesh->uvs[j]);
                    } else {
                        uvs[vcount].u = 0.0f;
                        uvs[vcount].v = 0.0f;
                    }
                }
                CopyPos26F(&verts[vcount++], &model->parts[i].mesh->pos[j]);
            }
        }
    }
    if (hasUVs) {
        func_0026EF10(tcount, verts, tris, uvs, triUVs);
        func_0026E310(uvs);
    }
    if (vcount != 0) {
        u16 *remap;
        u16 n;

        func_0026E540();
        uvs = (UV26F *)(hasUVs ? triUVs : 0);
        remap = (u16 *)func_0026DD50(vcount * sizeof(u16), 1, 1);
        func_0026E588();

        n = 0;
        for (i = 0; i < vcount; i++) {
            if (verts[i].x != WELDED) {
                remap[i] = n;
                for (j = i + 1; j < vcount; j++) {
                    if (verts[j].x != WELDED && verts[i].x == verts[j].x && verts[i].y == verts[j].y && verts[i].z == verts[j].z) {
                        verts[j].x = WELDED;
                        remap[j] = n;
                    }
                }
                n++;
            }
        }
        j = 0;
        for (i = 0; i < vcount; i++) {
            if (verts[i].x != WELDED) {
                CopyVtx26F(&verts[j], &verts[i]);
                j++;
            }
        }
        for (i = 0; i < tcount; i++) {
            tris[i].a = remap[tris[i].a];
            tris[i].b = remap[tris[i].b];
            tris[i].c = remap[tris[i].c];
        }
        func_0026E310(remap);
        model->welded = 1;
        result = func_00266850(verts, tris, j, tcount, uvs);
    }
    if (hasUVs)
        func_0026E310(triUVs);
    func_0026E310(verts);
    func_0026E310(tris);
    return result;
}
