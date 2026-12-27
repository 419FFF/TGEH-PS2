#include "common.h"

typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx_1FDD68;
typedef struct { u8 pad0[0x2C]; void *unk2C; u8 pad30[0x90]; u8 unkC0[4]; } Obj_1FDD68;
typedef struct {
    f32 angle;
    f32 pos[3];
    f32 vel[3];
    u8 pad1C[8];
    s32 active;
    s32 unk28;
    s32 landed;
    u8 pad30[0x10];
    Mtx_1FDD68 mtx;
    Obj_1FDD68 *attach;
} Ent_1FDD68;
typedef struct {
    u8 pad0[0x68];
    f32 limit;
    u8 pad6C[0x14];
    f32 gravity[4];
    f32 time;
    u8 pad94[0x88];
    Obj_1FDD68 *obj[5];
    Obj_1FDD68 *obj2[5];
    u8 pad144[0xA3C];
    Ent_1FDD68 ent[5];
    f32 listener[5];
    f32 volume;
    u8 padE68[0x40];
    s32 sound[5];
} G_1FDD68;
extern G_1FDD68 D_00328EC0;
extern f32 D_002DAB30;
void func_00275280(void *, void *);
void func_00275358(void *, void *);
void func_002750E0(void *, void *);
f32 func_0028BD08(f32 *, f32 *);
void func_0024DC68(s32, f32);
void func_0028BAC8(f32 *, f32 *, f32 *);
void func_00115408(void *, void *, f32 *, f32);

void func_001FDD68(void) {
    Mtx_1FDD68 mtx;
    f32 axis[3];
    f32 scale;
    f32 step;
    s32 i;

    D_00328EC0.time += D_002DAB30;
    axis[0] = 0.0f;
    axis[1] = 0.0f;
    axis[2] = 1.0f;
    for (i = 0; i < 5; i++) {
        if (D_00328EC0.ent[i].attach != 0)
            func_00275280(D_00328EC0.ent[i].attach->unk2C, &D_00328EC0.ent[i].mtx);
        if (D_00328EC0.ent[i].active != 0) {
            func_00275280(D_00328EC0.obj[i], &mtx);
            scale = 1.0f - func_0028BD08(mtx.m[3], D_00328EC0.listener) / 10000.0f;
            if (scale < 0.0f)
                scale = 0.0f;
            if (scale > 1.0f)
                scale = 1.0f;
            func_0024DC68(D_00328EC0.sound[i], scale * 0.7f * D_00328EC0.volume);
            if (D_00328EC0.ent[i].landed == 0) {
                func_0028BAC8(D_00328EC0.ent[i].pos, D_00328EC0.ent[i].vel, D_00328EC0.gravity);
                func_00275358(D_00328EC0.obj[i], &mtx);
                func_00115408(&mtx, D_00328EC0.obj[i]->unkC0, axis, D_00328EC0.ent[i].angle);
                func_002750E0(D_00328EC0.obj[i], &mtx);
                func_002750E0(D_00328EC0.obj2[i], &mtx);
            } else {
                func_00275358(D_00328EC0.obj[i], &mtx);
                func_00115408(&mtx, D_00328EC0.obj[i]->unkC0, axis, D_00328EC0.ent[i].angle);
                step = D_002DAB30 * 3000.0f;
                D_00328EC0.ent[i].pos[2] -= step;
                mtx.m[3][2] -= step;
                func_002750E0(D_00328EC0.obj[i], &mtx);
                func_002750E0(D_00328EC0.obj2[i], &mtx);
                if (D_00328EC0.ent[i].pos[2] < D_00328EC0.limit)
                    D_00328EC0.ent[i].active = 0;
            }
        } else {
            func_0024DC68(D_00328EC0.sound[i], 0.0f);
        }
    }
}
