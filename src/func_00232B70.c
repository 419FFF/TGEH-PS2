#include "common.h"

typedef struct { u8 pad[0x2C]; s32 model; } Obj232B70;
extern Obj232B70 *D_00338728[];
extern s32 D_00338750;
extern s32 D_00338754;
extern s32 D_00338758;
extern f32 D_00338774;
extern f32 D_003387E0;
void func_0028C990(f32 *);
void func_0028DF00(f32 *, f32, f32, f32);
void func_00274ED8(s32, f32 *, s32);

void func_00232B70(void) {
    f32 mtx[16];
    f32 angle = D_00338774 * D_003387E0 * 6.28318f * (1.0f / 3.0f);

    func_0028C990(mtx);
    func_0028DF00(mtx, 0.0f, angle, 0.0f);
    func_00274ED8(D_00338728[D_00338754]->model, mtx, 0);
    func_0028DF00(mtx, 0.0f, angle + 2.0943935f, 0.0f);
    func_00274ED8(D_00338728[D_00338750]->model, mtx, 0);
    func_0028DF00(mtx, 0.0f, angle + -2.0943935f, 0.0f);
    func_00274ED8(D_00338728[D_00338758]->model, mtx, 0);
}
