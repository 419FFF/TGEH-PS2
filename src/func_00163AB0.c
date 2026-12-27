#include "common.h"

typedef struct { f32 x, y, z; } Vec3_163;
typedef struct { f32 x, y, z, w; } Vec4_163;
typedef struct { u8 unk0[0x2C]; void *unk2C; u8 unk30[4]; f32 height; u8 unk38[8]; Vec3_163 pos; } Obj163;
typedef struct { s32 unk0; u32 count; } Anim163;
typedef struct {
    Anim163 *anim;
    Obj163 *camera;
    f32 startTime;
    f32 duration;
    Obj163 *target;
    Obj163 *prevTarget;
    f32 blendStart;
    f32 blendTime;
    f32 fovFrom;
    f32 fovTo;
    f32 fovStart;
    f32 fovTime;
    s32 dirty;
} Shot163;

extern Shot163 D_00301C40[];
extern u32 D_00302050;
extern void *D_00302054;
extern void *D_00327A88;
extern Vec4_163 D_003020A0;
extern f32 D_0031BDAC;
extern void func_001637A8(void);
extern s32 func_001E8D30(void);
extern void func_00274ED8(void *, void *, s32);
extern void func_002751D8(void *);
extern void func_00275280(void *, void *);
extern void func_00275300(void *, void *);
extern void func_00275860(void *, void *, s32, f32);
extern f32 func_0028AFE8(f32);
extern void func_0028BA40(void *, void *);
extern void func_0028C328(void *, f32);
extern void func_0028D7F8(void *, void *);
extern void func_0028E6D8(void *, void *, void *, f32);

static inline void getPos163(Vec4_163 *dst, Vec3_163 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}
static inline void vec4Copy163(Vec4_163 *dst, Vec4_163 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
    dst->w = src->w;
}

void func_00163AB0(void) {
    f32 matrix[16];
    Vec4_163 pos;
    Vec4_163 eye;
    Vec4_163 prev;
    f32 *source;
    Shot163 *shot = D_00301C40;
    f32 t;
    f32 fov;
    u32 i;

    if (D_0031BDAC > shot->startTime + shot->duration && D_00302050 > 1) {
        D_00302050--;
        for (i = 0; i < D_00302050; i++) {
            D_00301C40[i] = D_00301C40[i + 1];
        }
        func_001637A8();
        shot = D_00301C40;
    }

    func_00275300(D_00327A88, &source);
    vec4Copy163(&D_003020A0, (Vec4_163 *)(source + 12));
    func_00275300(shot->target->unk2C, &source);
    getPos163(&pos, &shot->target->pos);
    pos.y += shot->target->height * 0.5f;
    pos.w = 1.0f;
    func_0028D7F8(&pos, source);

    if (shot->blendTime > 0.0f) {
        func_00275300(shot->prevTarget->unk2C, &source);
        getPos163(&prev, &shot->prevTarget->pos);
        prev.y += shot->prevTarget->height * 0.5f;
        prev.w = 1.0f;
        func_0028D7F8(&prev, source);
        t = (D_0031BDAC - shot->blendStart) / shot->blendTime;
        if (t > 1.0f) {
            t = 1.0f;
        }
        t = func_0028AFE8(t * 3.1415927f * 0.5f - 1.5707964f);
        t = 1.0f - t * t;
        func_0028C328(&pos, 1.0f - t);
        func_0028C328(&prev, t);
        func_0028BA40(&pos, &prev);
    }

    if (func_001E8D30() != 0) {
        shot->startTime = D_0031BDAC - shot->duration - 0.04f;
    }

    if (shot->duration == 0.0f) {
        t = 0.0f;
    } else {
        t = (D_0031BDAC - shot->startTime) * (shot->anim->count - 1) / shot->duration;
    }
    func_00275860(&shot->anim->count, &eye, 0, t);
    eye.w = 1.0f;
    func_00275280(shot->camera->unk2C, matrix);
    func_0028D7F8(&eye, matrix);
    func_0028E6D8(matrix, &eye, &pos, 0.0f);
    matrix[12] = eye.x;
    matrix[13] = eye.y;
    matrix[14] = eye.z;
    matrix[3] = 0.0f;
    matrix[7] = 0.0f;
    matrix[11] = 0.0f;
    matrix[15] = 1.0f;
    func_00274ED8(D_00327A88, matrix, 1);

    if (shot->fovTime == 0.0f) {
        fov = shot->fovFrom;
    } else {
        t = (D_0031BDAC - shot->fovStart) / shot->fovTime;
        if (t < 0.0f) {
            t = 0.0f;
        }
        if (t > 1.0f) {
            t = 1.0f;
        }
        fov = shot->fovFrom * (1.0f - t) + shot->fovTo * t;
    }
    matrix[0] = fov;
    func_00274ED8(D_00302054, matrix, 0);
    if (shot->dirty) {
        func_002751D8(D_00327A88);
        func_002751D8(D_00302054);
        shot->dirty = 0;
    }
}
