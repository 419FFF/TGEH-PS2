#include "common.h"

typedef union { f32 f[4]; s32 i[4]; } Val_1C8380;
typedef struct { char *name; u16 kind; u16 type; s32 pad[4]; } Param_1C8380;
typedef struct { s32 x0; u16 count; Param_1C8380 *list; } Params_1C8380;
typedef struct { u8 pad0[0x1C]; Params_1C8380 *params; s32 x20; Val_1C8380 *values; } Obj_1C8380;
extern Val_1C8380 D_00324208[];
extern s32 D_0031BED4;
void func_001C7F48(char *, char *, char *);
Obj_1C8380 *func_001C8008(char *);
s32 func_0024F7E0(s32, s32);
s32 func_0027C4A0(char *, char *);

void func_001C8380(Obj_1C8380 *obj, char *path, Val_1C8380 *val) {
    Val_1C8380 v = *val;
    char object[256];
    char name[256];
    Val_1C8380 *pv = &v;
    Params_1C8380 *params;
    u32 i;
    s32 n;

    func_001C7F48(path, object, name);
    if (!obj) {
        obj = func_001C8008(object);
    }
    params = obj->params;
    n = 0;
    for (i = 0; i < params->count; i++) {
        if (func_0027C4A0(params->list[i].name, name) == 0) {
            if (params->list[i].kind == 3) {
                D_00324208[i] = *pv;
                return;
            }
            switch (params->list[i].type) {
            case 0:
                obj->values[n].f[0] = pv->f[0];
                break;
            case 1:
                obj->values[n].i[0] = func_0024F7E0(D_0031BED4, pv->i[0]);
                break;
            case 2:
                obj->values[n].f[0] = pv->f[0];
                obj->values[n].f[1] = pv->f[1];
                obj->values[n].f[2] = pv->f[2];
                obj->values[n].f[3] = pv->f[3];
                break;
            case 3:
                obj->values[n].i[0] = pv->i[0];
                obj->values[n].i[1] = pv->i[1];
                obj->values[n].f[2] = pv->f[2];
                break;
            }
            return;
        }
        if (params->list[i].kind == 2) {
            n++;
        }
    }
}
