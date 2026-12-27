#include "common.h"

typedef struct { s32 texture; f32 r, g, b, a; s32 pipeline; f32 ambient, specular, diffuse; } Mat_19B468;
typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx_19B468;
typedef struct { char pad0[0xE0]; s32 id; char padE4[0xC]; } Obj_19B468;
typedef struct { char pad0[0xC]; void *unkC; } Arg_19B468;
typedef struct { Obj_19B468 *obj; s32 count; void *light1; void *light2; void *light3; } Ent_19B468;
extern s32 D_0030E7E4;
extern Ent_19B468 D_0030E7E8[];
extern char D_002EBDF0[];
extern Obj_19B468 *func_00273E00(s32, s32, s32);
extern u32 func_0019C118(void *);
extern void func_002C5700(void *, s32, u32);
extern void *func_0026C4A8(char *, Mat_19B468 *);
extern void func_0028C990(Mtx_19B468 *);
extern void func_0028DF00(Mtx_19B468 *, f32, f32, f32);
extern void func_00274ED8(void *, Mtx_19B468 *, s32);

Obj_19B468 *func_0019B468(s32 heap, Arg_19B468 *arg)
{
    Obj_19B468 *obj;
    Mat_19B468 mat;
    Mtx_19B468 m;

    obj = func_00273E00(heap, D_0030E7E4, 0xF0);
    obj->id = func_0019C118(arg->unkC);
    if (obj->id != 0xFFFFFFFF) {
        D_0030E7E8[obj->id].obj = obj;
        D_0030E7E8[obj->id].count++;
        if (D_0030E7E8[obj->id].count == 1) {
            func_002C5700(&mat, 0, sizeof(mat));
            if (obj->id != 4 && obj->id != 0x18) {
                mat.texture = 1;
                mat.pipeline = 0;
                mat.ambient = 1.0f;
                mat.specular = 0.0f;
                mat.diffuse = 0.0f;
                mat.r = 1.0f;
                mat.g = 1.0f;
                mat.b = 1.0f;
                D_0030E7E8[obj->id].light1 = func_0026C4A8(D_002EBDF0, &mat);
                func_0028C990(&m);
                func_0028DF00(&m, 2.7488914f, -0.7853975f, 0.0f);
                func_00274ED8(D_0030E7E8[obj->id].light1, &m, 0);
                func_002C5700(&mat, 0, sizeof(mat));
                mat.texture = 0;
                mat.ambient = 1.0f;
                mat.r = 0.3f;
                mat.g = 0.3f;
                mat.b = 0.4f;
                D_0030E7E8[obj->id].light2 = func_0026C4A8(D_002EBDF0, &mat);
            }
            func_002C5700(&mat, 0, sizeof(mat));
            mat.texture = 0;
            mat.ambient = 0.0f;
            mat.r = 0.0f;
            mat.g = 0.0f;
            mat.b = 0.0f;
            D_0030E7E8[obj->id].light3 = func_0026C4A8(D_002EBDF0, &mat);
        }
    }
    return obj;
}
