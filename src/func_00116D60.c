#include "common.h"

typedef struct Model_116D60 { char pad0[0x2C]; s32 *unk2C; } Model_116D60;
typedef struct { s32 unk0; s32 path; s32 trig[4]; s32 unk18; s32 anim; char pad20[0xC]; f32 speed; f32 unk30; char pad34[0x1C]; s32 unk50; } Data_116D60;
typedef struct { char pad0[0xC]; char *name; char pad10[0x1C]; Model_116D60 *model; char pad30[0xE0]; Data_116D60 *data; } Obj_116D60;
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern u32 strlen(const char *);
extern s32 D_00320058;
extern void func_00141068(Obj_116D60 *);
extern void func_00174028(f32 *, f32 *);
extern f32 *func_001C8248(Obj_116D60 *, char *, s32);
extern s32 func_001C8738(char *);
extern s32 func_001C8758(s32, char *);
extern s32 func_001CDC80(Obj_116D60 *, char *);
extern Data_116D60 *func_0026DD50(s32, s32, s32);
extern void func_00274ED8(Model_116D60 *, f32 *, s32);
extern void func_002751D8(Model_116D60 *);
extern void func_00275860(s32, f32, f32 *, f32 *);
extern void func_00288C08(char *);
extern void func_0028C0A0(f32 *);
extern void func_0028C990(f32 *);
extern int func_002C6228(char *, const char *, ...);

void func_00116D60(Obj_116D60 *obj) {
    char base[0x70];
    char last[2];
    char path[0x70];
    union {
        char tmp[0x70];
        struct { f32 pos[4]; f32 dir[4]; f32 mat[16]; } v;
    } u;
    Data_116D60 *data;
    s32 *trig;
    s32 len;
    s32 i;

    data = func_0026DD50(0x54, 1, 1);
    obj->data = data;
    trig = data->trig;
    data->unk0 = 0;
    strcpy(base, obj->name);
    len = strlen(base);
    last[0] = base[len - 1];
    last[1] = 0;
    base[len - 1] = 0;
    strcpy(path, base);
    strcat(path, "Path");
    strcat(path, last);
    data->path = func_001C8758(D_00320058, path) + 4;
    for (i = 0; i != 4; i++, trig++) {
        *trig = 0;
        func_002C6228(u.tmp, "%sTrigger%s_%i", base, last, i + 1);
        *trig = func_001C8738(u.tmp);
    }
    data->unk18 = *obj->model->unk2C;
    func_00275860(data->path, 0.0f, u.v.pos, u.v.dir);
    u.v.dir[1] = 0.0f;
    func_0028C0A0(u.v.dir);
    func_0028C990(u.v.mat);
    func_00174028(u.v.mat, u.v.dir);
    u.v.mat[12] = u.v.pos[0];
    u.v.mat[13] = u.v.pos[1];
    u.v.mat[14] = u.v.pos[2];
    func_00274ED8(obj->model, u.v.mat, 1);
    func_002751D8(obj->model);
    data->unk50 = 0;
    data->speed = *func_001C8248(obj, "SpeedRun", 0);
    data->unk30 = 0.0f;
    func_00141068(obj);
    data->anim = func_001CDC80(obj, "turn180");
    func_00288C08("");
}
