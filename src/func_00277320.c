#include "common.h"

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4_277320;
typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx_277320;
struct Link_277320;
typedef struct Obj_277320 {
    f32 pos[4];
    f32 unk10, unk14, unk18, unk1C;
    u16 flags;
    u8 type;
    s32 frame;
    struct Link_277320 *children;
    s32 unk2C;
    struct Link_277320 *unk30;
} Obj_277320;
typedef struct Link_277320 {
    Obj_277320 *obj;
    u16 unk4;
    u16 flags;
    s32 unk8;
    struct Link_277320 *next;
} Link_277320;
typedef struct {
    s32 unk0;
    void (*draw)(Obj_277320 *, Mtx_277320 *, s32);
    void (*end)(Obj_277320 *);
    s32 unkC[4];
} Type_277320;
typedef struct { s32 unk0, unk4, drawn, unkC, skipped, culled; } Stats_277320;
extern Type_277320 D_00341400[];
extern s32 D_00342228;
extern Mtx_277320 D_00342D10;
extern s32 D_00342D50;
extern Stats_277320 D_003436C0;
extern s32 D_00343704;
s32 func_0026C5E0(Obj_277320 *);
void func_0026C650(s32);
s32 func_00272E50(Obj_277320 *, Mtx_277320 *, u32, u32 *, Vec4_277320 *);
void func_00277010(Obj_277320 *, Mtx_277320 *);
f32 func_0028BE78(void *, void *);
void func_0028D390(Mtx_277320 *, Mtx_277320 *, Mtx_277320 *);
void func_0028D510(Vec4_277320 *, Vec4_277320 *, Mtx_277320 *);

#define ABSF(x) ((x) >= 0.0f ? (x) : -(x))

static inline s32 visible(Obj_277320 *obj, Mtx_277320 *mtx, u32 n, u32 *counts, Vec4_277320 *planes) {
    Vec4_277320 v;
    Mtx_277320 m;
    u32 i, j;
    s32 k;
    f32 x, y, z;
    f32 r;

    func_0028D390(&m, &D_00342D10, mtx);
    k = 0;
    for (i = 0; i < n; i++) {
        for (j = 0; j < counts[i]; j++) {
            func_0028D510(&v, &planes[k], &m);
            v.w = planes[k].w - func_0028BE78(m.m[3], &v);
            x = ABSF(v.x);
            y = ABSF(v.y);
            z = ABSF(v.z);
            r = obj->unk10 * x + obj->unk14 * y + obj->unk18 * z;
            if (r - (func_0028BE78(obj, &v) + v.w) < 0.0f)
                return 0;
            k++;
        }
    }
    return 1;
}

static inline void draw_type(Obj_277320 *obj, Mtx_277320 *mtx) {
    Type_277320 *t = &D_00341400[obj->type];

    t->draw(obj, mtx, 0);
}

static inline void end_type(Obj_277320 *obj) {
    Type_277320 *t;

    if (D_00341400[obj->type].end != NULL) {
        t = &D_00341400[obj->type];
        t->end(obj);
    }
}

s32 func_00277320(Obj_277320 *obj, Obj_277320 **list, s32 count, u32 n, u32 *counts, Vec4_277320 *planes, Mtx_277320 *parent) {
    Mtx_277320 local;
    s32 saved;
    Mtx_277320 *mtx;
    Link_277320 *link;

    if (obj->frame == D_00343704)
        return count;
    obj->frame = D_00343704;
    if (parent != NULL) {
        mtx = parent;
    } else {
        func_00277010(obj, &local);
        mtx = &local;
    }
    saved = func_0026C5E0(obj);
    if (obj->flags & 0x201) {
        D_003436C0.skipped++;
    } else {
        D_003436C0.drawn++;
        if (D_00341400[obj->type].draw != NULL) {
            if (D_00342D50 == 0 && (obj->flags & 0x804)) {
                if (obj->flags & 0x800) {
                    if (!func_00272E50(obj, mtx, n, counts, planes)) {
                        D_003436C0.culled++;
                        goto done;
                    }
                } else {
                    if (!visible(obj, mtx, n, counts, planes)) {
                        D_003436C0.culled++;
                        goto done;
                    }
                }
            }
            draw_type(obj, mtx);
        }
    }
done:
    for (link = obj->unk30; link != NULL; link = link->next) {
        if (!(link->flags & 0x10)) {
            Obj_277320 *child = link->obj;

            if (((child->flags ^ 1) & 1) && child->type == D_00342228)
                list[count++] = child;
        }
    }
    for (link = obj->children; link != NULL; link = link->next) {
        if (!(link->flags & 0x10)) {
            if (link->flags & 1)
                count = func_00277320(link->obj, list, count, n, counts, planes, mtx);
            else
                count = func_00277320(link->obj, list, count, n, counts, planes, NULL);
        }
    }
    func_0026C650(saved);
    end_type(obj);
    return count;
}
