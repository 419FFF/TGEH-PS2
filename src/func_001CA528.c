#include "common.h"

typedef struct { f32 x, y, z; } PickVec;
typedef struct { u8 pad[0xE4]; f32 scaleX; f32 scaleY; } PickCamera;
extern PickCamera *D_00327A88[];
extern void func_00275280(PickCamera *, f32 (*)[4]);
static inline void toView(PickVec *d, PickVec *v, f32 x, f32 y) {
    f32 sx = D_00327A88[0]->scaleX;
    f32 sy = D_00327A88[0]->scaleY;

    y = y / 480.0f;
    v->z = d->z = 1.0f;
    d->x = v->x = (x - 1.0f) / sx;
    d->y = v->y = (1.0f - y) / sy;
}
void func_001CA528(PickVec *out, f32 x, f32 y) {
    f32 mtx[4][4];
    PickVec v;

    func_00275280(D_00327A88[0], mtx);
    toView(out, &v, x * 2.0f / 640.0f, y * 2.0f);
}
