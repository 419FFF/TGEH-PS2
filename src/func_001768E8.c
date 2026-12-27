#include "common.h"

typedef struct { s32 x, y, z; } V3;
typedef struct { char pad[0x2A]; u16 ref; } Mdl768;
typedef struct { char pad[0xE0]; Mdl768 *model; } Obj768;
typedef struct { char pad[0x2C]; void *unk2C; } Room768;
typedef struct { char pad[0x54]; s32 flag; } Tex768;
typedef struct { char pad[0x28]; Tex768 *tex; } Part768;
typedef struct { s32 pad0[2]; Part768 *parts; } Info768;
extern char D_002EA3D8[];
extern char D_002EA3E0[];
extern char D_002EA3F0[];
extern char D_002EA3F8[];
extern char D_002EA400[];
extern char D_002EA410[];
extern Room768 *D_0030CD00;
extern void *D_0030CD04;
extern V3 D_0030CD08;
extern void *D_0030CD14;
extern Obj768 *D_0030CD18;
extern Obj768 *D_0030CD1C;
extern Obj768 *D_0030CD20;
extern s32 D_003413F8;
Room768 *func_001C8008(char *);
void *func_00262BD8(char *);
void func_00167818(void *, f32, f32);
void *func_00273E00(char *, s32, s32);
void func_00274660(void *, void *, s32);
Obj768 *func_00275660(void *, char *, s32);
Info768 *func_00262A00(Mdl768 *, s32);

void func_001768E8(void) {
    D_0030CD00 = func_001C8008(D_002EA3D8);
    if (D_0030CD00 != NULL) {
        Obj768 *o;
        D_0030CD04 = func_00262BD8(D_002EA3E0);
        func_00167818(D_0030CD04, 1.2f, 1.6f);
        D_0030CD08.x = 0;
        D_0030CD08.y = 0;
        D_0030CD08.z = 0;
        D_0030CD14 = func_00273E00(D_002EA3F0, D_003413F8, 0xE0);
        func_00274660(D_0030CD14, D_0030CD04, 8);
        func_00274660(D_0030CD14, D_0030CD00->unk2C, 8);
        o = func_00275660(D_0030CD00->unk2C, D_002EA3F8, 0x18);
        func_00262A00(o->model, 0)->parts->tex->flag = 1;
        o->model->ref--;
        D_0030CD18 = func_00275660(D_0030CD00->unk2C, D_002EA400, 0x18);
        D_0030CD1C = func_00275660(D_0030CD00->unk2C, D_002EA410, 0x18);
        D_0030CD20 = func_00275660(D_0030CD00->unk2C, D_002EA3F8, 0x18);
    }
}
