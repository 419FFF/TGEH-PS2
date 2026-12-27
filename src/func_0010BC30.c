#include "common.h"

typedef struct { u32 w[68]; } __attribute__((aligned(16))) Base_10BC30;
typedef struct { Base_10BC30 b; void *cloth; s32 tex; } Obj_10BC30;
typedef struct { char p0[8]; f32 x, y, z; char p14[0x58 - 0x14]; } Point_10BC30;
typedef struct { char p0[0x50]; Point_10BC30 *points; } Cloth_10BC30;
typedef struct { s32 unk0, unk4, unk8; char pC[0xC]; s32 unk18; char p1C[0xC]; s32 unk28, unk2C, unk30; char p34[0x10]; s32 unk44, unk48, unk4C, unk50; } Desc_10BC30;
typedef struct { f32 x, y, z, w; } Vec4_10BC30;
extern Obj_10BC30 *func_0026DD50(s32, s32, s32);
extern void *func_001C8248(void *, char *, s32);
extern Cloth_10BC30 *func_00169930(u32, u32, f32, f32);
extern void func_0016A140(Cloth_10BC30 *, f32);
extern void func_0016A1B8(Cloth_10BC30 *, u32, s32, f32);
extern void func_0016A210(Cloth_10BC30 *, f32, f32);
extern void func_0016A238(Cloth_10BC30 *, f32, f32);
extern void func_0016A260(Cloth_10BC30 *, f32, f32);
extern void func_0016A288(Cloth_10BC30 *, s32);
extern void func_0016A2A8(Cloth_10BC30 *, f32, f32, f32);
extern void func_0016A2B8(Cloth_10BC30 *, f32 *, f32);
extern void func_0016A370(Cloth_10BC30 *, Vec4_10BC30 *, f32 *);
extern void *func_0016A4A0(char *, Cloth_10BC30 *, Desc_10BC30 *);
extern void func_00250D30(void);
extern void func_00250D38(void);
extern void *func_002C5700(void *, s32, u32);
extern s32 func_00261D40(char *, s32);
extern s32 func_00262A00(s32, s32);
extern void func_00102B58(void *, s32);
extern char D_002E49D0[], D_002E49E0[], D_002E49F0[], D_002E49F8[], D_002E4A00[], D_002E4A10[], D_002E4A20[];

static inline void set_10BC30(Vec4_10BC30 *v, f32 x, f32 y, f32 z, f32 w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}

Obj_10BC30 *func_0010BC30(Base_10BC30 *src) {
    Obj_10BC30 *obj;
    Cloth_10BC30 *cloth;
    u32 w, h, x, y;
    f32 xsize, ysize, crimp;
    Desc_10BC30 desc;
    Vec4_10BC30 normal;

    obj = func_0026DD50(0x120, 1, 1);
    obj->b = *src;
    ((u8 *)obj)[0x12] = 2;
    w = (u32)*(f32 *)func_001C8248(obj, D_002E49D0, 0);
    h = (u32)*(f32 *)func_001C8248(obj, D_002E49E0, 0);
    xsize = *(f32 *)func_001C8248(obj, D_002E49F0, 0);
    ysize = *(f32 *)func_001C8248(obj, D_002E49F8, 0);
    crimp = *(f32 *)func_001C8248(obj, D_002E4A00, 0);
    cloth = func_00169930(w, h, xsize, ysize);
    func_0016A140(cloth, 1.0f);
    func_0016A210(cloth, 1000.0f, 1.0f);
    func_0016A238(cloth, 1000.0f, 1.0f);
    func_0016A260(cloth, 100.0f, 1.0f);
    func_0016A288(cloth, 0x29);
    func_0016A2A8(cloth, 0.0f, -980.0f, 0.0f);
    for (y = 0; y < h; y++) {
        for (x = 0; x < w; x++) {
            u32 i = y * w + x;
            cloth->points[i].x = (f32)x * crimp / (f32)(w - 1) - crimp * 0.5f;
            cloth->points[i].y = (f32)y * ysize / (f32)(h - 1);
            cloth->points[i].z = 0.0f;
            if (y == 0 && !(x & 3)) {
                func_0016A1B8(cloth, i, 0, 0.0f);
            }
        }
    }
    obj->cloth = cloth;
    func_00250D30();
    obj->tex = func_00261D40(*(char **)func_001C8248(obj, D_002E4A10, 0), 0);
    func_00250D38();
    func_002C5700(&desc, 0, 0x54);
    desc.unk0 = 1;
    desc.unk4 = 1;
    desc.unk8 = func_00262A00(obj->tex, 0);
    desc.unk18 = 3;
    desc.unk28 = 4;
    desc.unk2C = 5;
    desc.unk4C = 2;
    desc.unk30 = 0;
    desc.unk48 = 0;
    desc.unk44 = 0;
    set_10BC30(&normal, 0.0f, 0.0f, -1.0f, 0.0f);
    func_0016A370(cloth, &normal, &cloth->points->x);
    func_0016A2B8(cloth, &cloth->points->x, 50.0f);
    *(void **)((char *)obj + 0x2C) = func_0016A4A0(D_002E4A20, cloth, &desc);
    func_00102B58(obj, 7);
    return obj;
}
