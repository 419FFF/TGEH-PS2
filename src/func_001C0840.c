#include "common.h"

typedef struct { f32 x, y, z; } V3_1C0840;
typedef struct { f32 x, y, z, w; } V4_1C0840;
typedef struct { u8 pad0[0x20]; u16 *indices; u32 count; u8 pad28[8]; } Ent1C0840;
typedef struct { Ent1C0840 *entries; s32 unk4; u32 entryCount; u32 vertCount; s32 unk10; V3_1C0840 *verts; } Mesh1C0840;
typedef struct {
    u8 pad0[0xF8]; void *image; void *tex; u8 pad100[4]; V4_1C0840 *vbuf; u16 *ibuf; u32 vcount; u32 total;
    u8 pad114[0x1C]; f32 height;
} Rend1C0840;
typedef struct { u8 pad0[0x2C]; Rend1C0840 *render; } Model1C0840;
typedef struct { s32 w[0x30]; } Gs1C0840;
extern s32 D_002DAB04;
extern char D_002ECC78[];
extern char D_002ECC88[];
extern Gs1C0840 D_0031B408;
extern void func_0026E540(void);
extern Mesh1C0840 *func_001BE8A8(Rend1C0840 *);
extern void func_0026E588(void);
extern void *func_0026DD50(u32, s32, s32);
extern void func_001C1E70(Model1C0840 *);
extern void func_001BF108(Mesh1C0840 *);
extern void **func_001C8248(Model1C0840 *, char *, s32);
extern void func_00288C08(char *);
extern void *func_00261D40(void *, s32);
extern void *func_00262A00(void *, s32);
extern s32 func_002AA6C0(void);
extern void func_00275280(Rend1C0840 *, f32 (*)[4]);

static inline void setTex1C0840(Rend1C0840 *s) {
    D_0031B408.w[0] = 2;
    D_0031B408.w[0x18 / 4] = 3;
    D_0031B408.w[0x8 / 4] = D_002DAB04;
    D_0031B408.w[0x28 / 4] = 1;
    D_0031B408.w[0x2C / 4] = 0;
    D_0031B408.w[0x4 / 4] = 0;
    D_0031B408.w[0x1C / 4] = 0;
    D_0031B408.w[0x30 / 4] = 0;
    D_0031B408.w[0x48 / 4] = 0;
    D_0031B408.w[0x44 / 4] = 0;
    D_0031B408.w[0x4C / 4] = 2;
    D_0031B408.w[0x7C / 4] = 1;
    D_0031B408.w[0x54 / 4] = 2;
    D_0031B408.w[0x58 / 4] = 0;
    D_0031B408.w[0x6C / 4] = 0;
    D_0031B408.w[0x70 / 4] = 0;
    D_0031B408.w[0x80 / 4] = 1;
    D_0031B408.w[0x84 / 4] = 0;
    D_0031B408.w[0x9C / 4] = 0;
    D_0031B408.w[0x98 / 4] = 0;
    D_0031B408.w[0xA0 / 4] = 2;
    D_0031B408.w[0x5C / 4] = (s32)s->tex;
}

void func_001C0840(Model1C0840 *model) {
    Rend1C0840 *s;
    Mesh1C0840 *mesh;
    void **name;
    u32 i;
    u32 j;
    u32 k;
    f32 m[4][4];

    func_0026E540();
    s = model->render;
    mesh = func_001BE8A8(s);
    func_0026E588();
    s->vbuf = func_0026DD50(mesh->vertCount * 16, 16, 1);
    s->vcount = mesh->vertCount;
    for (i = 0; i < mesh->vertCount; i++) {
        s->vbuf[i].x = mesh->verts[i].x;
        s->vbuf[i].y = mesh->verts[i].y;
        s->vbuf[i].z = mesh->verts[i].z;
        s->vbuf[i].w = 1.0f;
    }
    s->total = 0;
    for (i = 0; i < mesh->entryCount; i++) {
        s->total += mesh->entries[i].count;
    }
    s->ibuf = func_0026DD50(s->total * 2, 16, 1);
    k = 0;
    for (i = 0; i < mesh->entryCount; i++) {
        for (j = 0; j < mesh->entries[i].count; j++) {
            s->ibuf[k] = mesh->entries[i].indices[j] * 2;
            k++;
        }
    }
    func_001C1E70(model);
    func_001BF108(mesh);
    name = func_001C8248(model, D_002ECC78, 0);
    while (name == 0) {
        for (;;) {
        }
    }
    func_00288C08(D_002ECC88);
    s->image = func_00261D40(*name, 0);
    s->tex = func_00262A00(s->image, 0);
    if (D_002DAB04 == 0) {
        D_002DAB04 = func_002AA6C0();
    }
    setTex1C0840(s);
    func_00275280(s, m);
    s->height = m[3][1];
}
