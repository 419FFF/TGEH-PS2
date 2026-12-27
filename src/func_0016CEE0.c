#include "common.h"

typedef struct { s32 x0; f32 volume; s32 pad8[3]; s32 handles[2]; f32 vols[2]; f32 cur[2]; } Obj16C;
extern s32 D_002DC7B4[];
extern s32 D_002D9FD4[];
extern f32 D_002DC7C0[];
extern f32 D_002DC7D0[];
extern f32 D_002DC7F0[];
void func_002A93E0(s32, f32);
f32 func_002A93D8(s32);

void func_0016CEE0(Obj16C *obj, s32 i) {
    if (D_002DC7B4[0] != 0 && obj->handles[i] != 0) {
        if (D_002D9FD4[0] != 0) {
            if (i == 0) {
                obj->vols[0] = obj->volume * D_002DC7F0[0] * D_002DC7D0[0] * D_002DC7C0[0];
            } else {
                obj->vols[i] = obj->volume * (1.0f - D_002DC7F0[0]) * D_002DC7D0[0] * D_002DC7C0[0];
            }
        } else {
            obj->vols[i] = obj->volume * D_002DC7D0[0] * D_002DC7C0[0];
        }
        func_002A93E0(obj->handles[i], obj->vols[i]);
        obj->cur[i] = func_002A93D8(obj->handles[i]);
    }
}
