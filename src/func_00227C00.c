#include "common.h"

typedef struct { f32 x, y, z; } Vec3_227C00;
typedef struct { f32 x, y, z, w; } Vec4_227C00;
typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx_227C00;
typedef struct { u8 pad0[0x2C]; void *node; u8 pad30[0xB8]; Vec3_227C00 pos; } Obj_227C00;
typedef struct { u8 pad0[0x10]; Obj_227C00 *obj; } Ref_227C00;
typedef struct { u8 pad0[0xE40]; f32 unkE40; u8 padE44[4]; f32 unkE48; } Cam_227C00;
typedef struct { u8 pad0[0x110]; Cam_227C00 *cam; } View_227C00;
typedef struct { u8 pad0[0x2FC]; f32 unk2FC; } Train_227C00;
extern Ref_227C00 *D_00336828;
extern s32 D_002DC06C, D_002DC070, D_002DC074;
extern f32 D_00336490[];
extern f32 D_003364B0, D_003364B4;
extern s32 D_003364C0;
extern Obj_227C00 *D_003364C4;
extern s32 D_003364CC;
extern f32 D_003364E0;
extern Train_227C00 *D_003364E4;
extern View_227C00 *D_00336814;
extern s32 D_002DBF64, D_002DBF68;
extern void *D_00327A88;
extern char D_002F5430[];
void *func_002C5700(void *, int, u32);
s32 func_001E8D18(void);
void func_00275300(void *, s32 *);
void func_0028D7F8(Vec4_227C00 *, s32);
void func_0028C990(Mtx_227C00 *);
void func_00101418(Mtx_227C00 *, Mtx_227C00 *, f32 *);
void func_00274ED8(void *, Mtx_227C00 *, s32);
void func_00275280(void *, Mtx_227C00 *);
void func_001C8F70(Obj_227C00 *);
void func_001C90B8(Obj_227C00 *);
s32 func_0024DD18(char *);
void func_0024D2C0(s32, s32);

static inline void copy3(Vec3_227C00 *d, Vec3_227C00 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void set3(f32 *p, f32 a, f32 b, f32 c) {
    p[0] = a;
    p[1] = b;
    p[2] = c;
}

void func_00227C00(void) {
    Vec4_227C00 target;
    f32 params[3];
    Mtx_227C00 view;
    Mtx_227C00 proj;
    Mtx_227C00 marker;
    s32 angle;
    s32 visible;
    View_227C00 *v;

    func_002C5700(&target, 0, sizeof(target));
    if ((D_00336828 != NULL && (D_002DC074 == 0 || D_002DC074 == 6 || D_002DC074 == 12) && D_002DC06C == D_002DC070) || func_001E8D18()) {
        if (D_00336828 != NULL) {
            copy3((Vec3_227C00 *)&target, &D_00336828->obj->pos);
            func_00275300(D_00336828->obj->node, &angle);
            func_0028D7F8(&target, angle);
        }
    } else {
        Obj_227C00 *player = (Obj_227C00 *)D_0031BEB4.unk0;

        copy3((Vec3_227C00 *)&target, &player->pos);
        func_00275300(player->node, &angle);
        func_0028D7F8(&target, angle);
        target.z += 300.0f;
    }
    if (D_003364C0 == 0 || func_001E8D18()) {
        f32 t;

        D_00336490[0] = target.x;
        D_00336490[1] = target.y;
        D_00336490[2] = target.z;
        D_003364C0 = 1;
        t = D_003364E4->unk2FC;
        D_003364B0 = t;
        D_003364B4 = t;
    } else {
        D_003364B0 = D_003364B4;
        D_003364B4 = D_003364E4->unk2FC;
        D_00336490[0] = D_00336490[0] * 0.95f + target.x * (1.0f - 0.95f);
        D_00336490[1] = D_00336490[1] * 0.95f + target.y * (1.0f - 0.95f);
        D_00336490[2] = (D_00336490[2] + (D_003364B4 - D_003364B0)) * 0.95f + target.z * (1.0f - 0.95f);
    }
    copy3((Vec3_227C00 *)&target, (Vec3_227C00 *)D_00336490);
    v = D_00336814;
    D_003364E0 = target.z;
    target.y = v->cam->unkE40;
    target.z += -20.0f;
    func_0028C990(&view);
    copy3((Vec3_227C00 *)view.m[3], (Vec3_227C00 *)&target);
    set3(params, 1090.0f, 1.308997f, v->cam->unkE48 / 57.295776f);
    func_00101418(&view, &proj, params);
    func_00274ED8(D_00327A88, &proj, 0);
    v->cam->unkE48 = -30.0f;
    func_001C8F70(D_003364C4);
    func_00275280(D_003364C4->node, &marker);
    marker.m[3][0] = target.x - 200.0f;
    marker.m[3][1] = target.y + 200.0f;
    marker.m[3][2] = target.z + 200.0f;
    marker.m[0][0] = -0.4f;
    marker.m[1][1] = 0.4f;
    marker.m[2][2] = -0.4f;
    func_00274ED8(D_003364C4->node, &marker, 0);
    visible = D_003364CC != 0;
    if (!visible || (D_002DBF64++ & 8)) {
        func_001C90B8(D_003364C4);
    }
    if (visible & (D_002DBF68 ^ 1)) {
        func_0024D2C0(func_0024DD18(D_002F5430), 0);
    }
    D_002DBF68 = visible;
}
