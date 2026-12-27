#include "common.h"

typedef struct { f32 t; u32 state; f32 y; } Sub14A;
typedef struct { char pad0[0x2C]; void *unk2C; char pad30[0x110 - 0x30]; Sub14A sub; } Obj14A;
extern void func_00275280(void *, f32 *);
extern void func_00274ED8(void *, f32 *, s32);
extern void func_002751D8(void *);
extern u32 D_00346208[11];
extern u32 D_00346234;
extern u32 D_00346238;

static inline u32 rnd32(void) {
    u32 *p = &D_00346208[D_00346234];
    u32 v = *p + D_00346208[D_00346238];
    *p = (v << 3) | (v >> 29);
    if (--D_00346234 > 10) D_00346234 = 10;
    if (--D_00346238 > 10) D_00346238 = 10;
    return *p;
}

static inline f32 frnd(void) {
    u32 u = (rnd32() & 0x7FFFFF) | 0x3F800000;
    return *(f32 *)&u - 1.0f;
}

void func_0014A488(Obj14A *obj) {
    f32 mtx[16];
    Sub14A *s = &obj->sub;

    switch (s->state) {
    case 2:
        func_00275280(obj->unk2C, mtx);
        s->y = mtx[13];
        s->state = 1;
        break;
    case 1:
        obj->sub.t += 0.005f;
        if (obj->sub.t > 1.0f) {
            s->state = 0;
            obj->sub.t = 0.0f;
        }
        break;
    case 0:
        obj->sub.t += 0.04f;
        if (obj->sub.t > 1.0f) {
            s->state = 1;
            obj->sub.t = frnd() * 0.9f + 0.1f;
            func_00275280(obj->unk2C, mtx);
            mtx[13] = s->y;
            func_00274ED8(obj->unk2C, mtx, 0);
            func_002751D8(obj->unk2C);
        }
        break;
    }
    func_00275280(obj->unk2C, mtx);
    mtx[13] = s->y;
    if (s->state == 0) {
        mtx[13] -= s->t * 1000.0f;
    }
    func_00274ED8(obj->unk2C, mtx, 0);
}
