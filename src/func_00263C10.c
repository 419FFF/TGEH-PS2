#include "common.h"

typedef struct { f32 x, y, z; } Vec3_263;
typedef struct { f32 x, y, z, w; } Vec4_263;
typedef struct { Vec4_263 p[3]; Vec3_263 push; } Tri_263;

extern f32 D_0033AA78;
extern Vec3_263 D_0033AA80;
extern Vec3_263 D_0033AA90;
extern Vec3_263 D_002DCC60[];
extern void func_0028D980(Vec4_263 *, void *);
extern void func_0028BBF8(Vec3_263 *, Vec4_263 *, Vec4_263 *);
extern void func_0028C4B8(Vec3_263 *, Vec3_263 *, Vec3_263 *);
extern f32 func_0028C0A0(Vec3_263 *);
extern void func_00263150(s32, void *, Vec3_263 *, f32 *, f32 *);
extern s32 func_00263010(f32, f32, f32, f32);
extern void func_0028C3A8(Vec3_263 *, Vec3_263 *, f32);

static inline void copy263(Vec3_263 *d, Vec3_263 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}
static inline void set263(Vec4_263 *d, f32 *s) {
    d->x = s[0];
    d->y = s[1];
    d->z = s[2];
}

s32 func_00263C10(void *mtx, void *box, Tri_263 *tri) {
    Vec3_263 verts[3];
    Vec4_263 pts[3];
    Vec3_263 normal;
    Vec3_263 edges[3];
    Vec3_263 axis;
    f32 min1;
    f32 max1;
    f32 min2;
    f32 max2;
    s32 i;
    s32 j;

    D_0033AA78 = 1000000.0f;
    set263(&pts[0], &tri->p[0].x);
    set263(&pts[1], &tri->p[1].x);
    set263(&pts[2], &tri->p[2].x);
    pts[0].w = 1.0f;
    pts[1].w = 1.0f;
    pts[2].w = 1.0f;
    func_0028D980(&pts[0], mtx);
    func_0028D980(&pts[1], mtx);
    func_0028D980(&pts[2], mtx);
    copy263(&verts[0], (Vec3_263 *)&pts[0]);
    copy263(&verts[1], (Vec3_263 *)&pts[1]);
    copy263(&verts[2], (Vec3_263 *)&pts[2]);
    func_0028BBF8(&edges[0], &pts[1], &pts[0]);
    func_0028BBF8(&edges[1], &pts[2], &pts[1]);
    func_0028BBF8(&edges[2], &pts[0], &pts[2]);
    func_0028C4B8(&normal, &edges[1], &edges[0]);
    func_0028C0A0(&normal);
    for (i = 0; i != 3; i++) {
        func_00263150(8, box, &D_002DCC60[i], &min1, &max1);
        func_00263150(3, verts, &D_002DCC60[i], &min2, &max2);
        copy263(&D_0033AA90, &D_002DCC60[i]);
        if (func_00263010(min1, max1, min2, max2)) {
            return 0;
        }
    }
    func_00263150(8, box, &normal, &min1, &max1);
    func_00263150(3, verts, &normal, &min2, &max2);
    copy263(&D_0033AA90, &normal);
    if (func_00263010(min1, max1, min2, max2)) {
        return 0;
    }
    for (i = 0; i != 3; i++) {
        for (j = 0; j != 3; j++) {
            func_0028C4B8(&axis, &edges[i], &D_002DCC60[j]);
            func_0028C0A0(&axis);
            func_00263150(8, box, &axis, &min1, &max1);
            func_00263150(3, verts, &axis, &min2, &max2);
            func_0028C0A0(&axis);
            copy263(&D_0033AA90, &axis);
            if (func_00263010(min1, max1, min2, max2)) {
                return 0;
            }
        }
    }
    func_0028C3A8(&tri->push, &D_0033AA80, D_0033AA78 + 0.5f);
    return 1;
}
