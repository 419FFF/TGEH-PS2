#include "common.h"

typedef struct { f32 x, y, z, w; } BVec __attribute__((aligned(16)));
typedef struct { f32 m[4][4]; } BMat __attribute__((aligned(16)));
typedef struct {
    f32 matrix[4][4];
    s32 _pad;
    s32 type;
    f32 center[3];
    f32 extent[3];
    s32 _pad2[4];
} BBox;
typedef struct { char _0[0x24]; u32 count; BBox *boxes; } BModel;
typedef struct {
    char _0[0x14];
    u8 type;
    char _15[7];
    BModel *model;
    char _20[0xC];
    void *node;
    BVec size;
    BVec center;
    f32 radius;
} BObj;

extern void func_00275408(void *);
extern void func_00275280(void *, BMat *);
extern void func_001C5D38(void *, BVec *, BVec *, BMat *);
extern void func_0028D7F8(BVec *, BBox *);
extern void func_0028BAC8(BVec *, BVec *, BVec *);
extern void func_0028BBF8(BVec *, BVec *, BVec *);
extern void func_0028C328(BVec *, f32);
extern f32 func_0028BF30(BVec *);
extern void func_00173F50(void *, const char *);
extern char D_002ECFA8[];
extern const f32 D_002ECFB8;

static inline void bset(BVec *p, f32 x, f32 y, f32 z) {
    p->x = x;
    p->y = y;
    p->z = z;
}

void func_001C5F48(BObj *o) {
    BVec lo;
    BVec hi;
    BMat matrix;
    BVec corner;
    u32 i, k;
    f32 *a;
    f32 *b;

    func_00275408(o->node);
    func_00275280(o->node, &matrix);
    bset(&lo, D_002ECFB8, D_002ECFB8, D_002ECFB8);
    bset(&hi, -3.402823466e+38f, -3.402823466e+38f, -3.402823466e+38f);
    func_001C5D38(o->node, &lo, &hi, &matrix);
    switch (o->type) {
    case 2:
    case 4: {
        BModel *model = o->model;
        for (i = 0; i < model->count; i++) {
            if (model->boxes[i].type == 3) {
                corner.w = 1.0f;
                for (k = 0; k < 8; k++) {
                    corner.x = (k & 1) ? model->boxes[i].center[0] + model->boxes[i].extent[0] : model->boxes[i].center[0] - model->boxes[i].extent[0];
                    corner.y = (k & 2) ? model->boxes[i].center[1] + model->boxes[i].extent[1] : model->boxes[i].center[1] - model->boxes[i].extent[1];
                    corner.z = (k & 4) ? model->boxes[i].center[2] + model->boxes[i].extent[2] : model->boxes[i].center[2] - model->boxes[i].extent[2];
                    func_0028D7F8(&corner, &model->boxes[i]);
                    if (hi.x < corner.x) hi.x = corner.x;
                    if (hi.y < corner.y) hi.y = corner.y;
                    if (hi.z < corner.z) hi.z = corner.z;
                    if (lo.x > corner.x) lo.x = corner.x;
                    if (lo.y > corner.y) lo.y = corner.y;
                    if (lo.z > corner.z) lo.z = corner.z;
                }
            }
        }
        break;
    }
    }
    for (i = 0, b = &hi.x, a = &lo.x; i < 3; i++, b++, a++) {
        if (*a > *b) {
            *a = 0.0f;
            *b = 0.0f;
        }
    }
    func_0028BAC8(&o->center, &lo, &hi);
    func_0028C328(&o->center, 0.5f);
    func_0028BBF8(&o->size, &hi, &lo);
    func_0028C328(&o->size, 0.5f);
    if (o->type != 0) {
        func_00173F50(o, D_002ECFA8);
    }
    o->radius = func_0028BF30(&o->size);
}
