#include "common.h"

typedef struct {
    s32 state; char pad4[0x44]; float *x48; char pad4C[0x14]; s32 x60; char pad64[0x34]; s32 x98; char pad9C[0xE4];
    s32 x180; char pad184[0xE0]; s32 x264; float *x268; float *x26C; float x270; char pad274[4]; s32 x278; s32 x27C; s32 x280; s32 x284;
} D_10FE40;
typedef struct { char p[0x2C]; s32 model; } P_10FE40;
typedef struct { float a, b, c, d, e, f, g, h, i, j; } M_10FE40;
typedef struct { char p0[0x110]; D_10FE40 *data; char p114[0x1C]; s32 x130; char p134[0x48]; M_10FE40 m; } O_10FE40;
extern char D_002E4E10[], D_002E4E28[], D_002E4E40[], D_002E4E50[], D_002E4E58[], D_002E4E60[], D_002E4E68[], D_002E4E70[], D_002E4E88[];
D_10FE40 *func_0026DD50(s32, s32, s32);
void func_002C5700(void *, s32, s32);
void func_0014DA68(void *, void *);
void func_00153EC8(void *, void *);
void func_00141068(void *);
float *func_001C8248(void *, char *, s32);
s32 func_001CDC80(void *, char *);
void func_00288C08(char *);
P_10FE40 *func_001C8130(void *, char *);
s32 func_001966E0(s32);
s32 func_0024DC88(void *, char *);

void func_0010FE40(O_10FE40 *obj) {
    D_10FE40 *data;
    M_10FE40 *m;

    data = func_0026DD50(0x288, 1, 1);
    obj->data = data;
    func_002C5700(data, 0, 0x288);
    func_0014DA68(obj, data);
    m = &obj->m;
    m->a = 0.0f;
    m->b = 0.0f;
    m->c = 0.0f;
    m->d = 0.0f;
    m->e = 0.0f;
    m->f = 0.0f;
    m->g = 0.0f;
    m->h = 0.0f;
    m->i = 0.0f;
    m->j = 0.35f;
    data->x98 = 0;
    data->x180 = 1;
    data->state = 4;
    data->x48 = func_001C8248(obj, D_002E4E10, 1);
    data->x268 = func_001C8248(obj, D_002E4E28, 1);
    data->x60 = obj->x130;
    func_00153EC8(obj, data);
    data->x26C = func_001C8248(obj, D_002E4E40, 3);
    data->x270 = *data->x26C;
    func_00141068(obj);
    data->x264 = func_001CDC80(obj, D_002E4E50);
    func_00288C08(D_002E4E58);
    data->x278 = func_001966E0(func_001C8130(obj, D_002E4E60)->model);
    data->x27C = func_001966E0(func_001C8130(obj, D_002E4E68)->model);
    data->x280 = func_0024DC88(obj, D_002E4E70);
    data->x284 = func_0024DC88(obj, D_002E4E88);
}
