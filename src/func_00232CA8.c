#include "common.h"

typedef struct { f32 m[4][4]; } Mtx4;
typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 pad0[0x2C]; void *model; } DrawObj;

extern s32 D_00338770;
extern f32 D_002DC458;
extern s32 D_00338754;
extern f32 D_00338774;
extern DrawObj *D_00338728[];
s32 func_00231DF0(s32);
void func_00274ED8(void *, void *, s32);
void func_0028BA40(void *, void *);
void func_0028BB50(void *, void *);
void func_0028C990(void *);
void func_0028CBA0(void *, void *, void *);
void func_0028DF00(void *, f32, f32, f32);

void func_00232CA8(void)
{
    Mtx4 rot;
    Mtx4 base;
    Mtx4 out;
    Vec3f pos;
    s32 type;
    f32 angle;

    type = func_00231DF0(D_00338770);
    pos.y = D_002DC458;
    pos.x = 0.0f;
    pos.z = 0.0f;

    if (type == 6) {
        func_0028C990(&base);
        func_0028BB50(base.m[3], &pos);
        angle = D_00338774 * 3.14159f * 0.5f;
        func_0028C990(&rot);
        func_0028DF00(&rot, angle, 0.0f, 0.0f);
        func_0028CBA0(&out, &base, &rot);
        func_0028BA40(out.m[3], &pos);
        func_00274ED8(D_00338728[D_00338754]->model, &out, 0);
        func_00274ED8(D_00338728[type]->model, &out, 0);
    } else if (type == 7) {
        func_0028C990(&base);
        func_0028BB50(base.m[3], &pos);
        angle = -D_00338774 * 3.14159f * 0.5f;
        func_0028C990(&rot);
        func_0028DF00(&rot, angle, 0.0f, 0.0f);
        func_0028CBA0(&out, &base, &rot);
        func_0028BA40(out.m[3], &pos);
        func_00274ED8(D_00338728[D_00338754]->model, &out, 0);
        angle = -D_00338774 * 3.14159f * 0.5f;
        func_0028C990(&rot);
        func_0028DF00(&rot, angle, 0.0f, 0.0f);
        base.m[3][1] = -base.m[3][1];
        func_0028CBA0(&out, &base, &rot);
        func_0028BA40(out.m[3], &pos);
        func_00274ED8(D_00338728[type]->model, &out, 0);
    } else if (D_00338754 == 6) {
        func_0028C990(&base);
        func_0028BB50(base.m[3], &pos);
        angle = D_00338774 * 3.14159f * 0.5f;
        func_0028C990(&rot);
        func_0028DF00(&rot, angle, 0.0f, 0.0f);
        func_0028CBA0(&out, &base, &rot);
        func_0028BA40(out.m[3], &pos);
        func_00274ED8(D_00338728[type]->model, &out, 0);
        func_00274ED8(D_00338728[D_00338754]->model, &out, 0);
    } else {
        func_0028C990(&base);
        func_0028BB50(base.m[3], &pos);
        angle = -D_00338774 * 3.14159f * 0.5f;
        func_0028C990(&rot);
        func_0028DF00(&rot, angle, 0.0f, 0.0f);
        func_0028CBA0(&out, &base, &rot);
        func_0028BA40(out.m[3], &pos);
        func_00274ED8(D_00338728[type]->model, &out, 0);
        angle = -D_00338774 * 3.14159f * 0.5f;
        func_0028C990(&rot);
        func_0028DF00(&rot, angle, 0.0f, 0.0f);
        base.m[3][1] = -base.m[3][1];
        func_0028CBA0(&out, &base, &rot);
        func_0028BA40(out.m[3], &pos);
        func_00274ED8(D_00338728[D_00338754]->model, &out, 0);
    }
}
