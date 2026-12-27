#include "common.h"

typedef struct { char pad0[0x74]; f32 unk74; } Model_110600;
typedef struct { s32 unk0; Model_110600 *unk4; f32 unk8; } Params_110600;
typedef struct { f32 unk0; f32 unk4; f32 unk8; u8 unkC; } Local_110600;
typedef struct {
    char pad0[0x3C];
    f32 unk3C;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    char pad4C[0x10];
    u8 unk5C;
} EmitData_110600;
typedef struct {
    char pad0[0x110];
    EmitData_110600 *data;
    char pad114[0x1C];
    Local_110600 local;
} Emitter_110600;
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    char padC[0x2C];
    s32 unk38;
    char pad3C[0x2C];
    s32 unk68;
    Model_110600 *unk6C;
    s32 unk70;
    char pad74[0x14];
    s32 unk88;
    char pad8C[0x14];
    s32 unkA0;
    char padA4[0x1C8];
    s32 unk26C;
    s32 unk270;
    s32 unk274;
    s32 unk278;
    s32 unk27C;
    void *unk280;
    void *unk284;
    Emitter_110600 *unk288;
    Emitter_110600 *unk28C;
    s32 unk290;
    s32 unk294;
    s32 unk298;
} Data_110600;
typedef struct {
    char pad0[0x2C];
    void *unk2C;
    char pad30[0xE0];
    Data_110600 *data;
    char pad114[0x1C];
    Params_110600 params;
} Obj_110600;

extern Data_110600 *func_0026DD50(s32, s32, s32);
extern void *func_002C5700(void *, s32, s32);
extern void func_0014DA68(Obj_110600 *, s32 *);
extern void func_00110590(Obj_110600 *);
extern s32 func_00145890(s32, s32, Model_110600 *, Obj_110600 *);
extern void func_00153EC8(Obj_110600 *, s32 *);
extern void *func_00275660(void *, const char *, s32);
extern Emitter_110600 *func_001C8130(Obj_110600 *, const char *);
extern f32 *func_001C8248(Obj_110600 *, const char *, s32);
extern void func_00141068(Obj_110600 *);
extern s32 func_001CDC80(Obj_110600 *, const char *);
extern void func_00288C08(char *);
extern s32 D_0031BF2C;
extern char D_002E4F40[];

static inline void SetLocal_110600(Local_110600 *l, f32 a, f32 b, f32 c) {
    l->unk0 = a;
    l->unk4 = b;
    l->unk8 = c;
}

static inline void SetData_110600(EmitData_110600 *p, f32 a, f32 b, f32 c) {
    p->unk3C = a;
    p->unk40 = b;
    p->unk48 = c;
}

static inline void SetEmitter_110600(Emitter_110600 *e, f32 *scale) {
    EmitData_110600 *data = e->data;

    if (data == 0) {
        Local_110600 *l = &e->local;
        if (scale != 0) {
            l->unkC = (s32)*scale;
        }
        SetLocal_110600(l, -500.0f, 0.17453293f, 2.5f);
    } else {
        if (scale != 0) {
            data->unk5C = (s32)*scale;
        }
        SetData_110600(data, -500.0f, 0.17453293f, 2.5f);
    }
}

void func_00110600(Obj_110600 *obj) {
    Params_110600 *params = &obj->params;
    Data_110600 *d;
    f32 *scale;

    d = func_0026DD50(0x29C, 1, 1);
    obj->data = d;
    func_002C5700(d, 0, 0x29C);
    func_0014DA68(obj, &d->unk8);
    func_00110590(obj);
    d->unkA0 = 1;
    d->unk38 = 0;
    d->unk6C = params->unk4;
    d->unk88 = (s32)(params->unk8 / d->unk6C->unk74) * 2;
    d->unk70 = func_00145890(D_0031BF2C, d->unk88, d->unk6C, obj);
    d->unk68 = obj->params.unk0;
    d->unk8 = 5;
    func_00153EC8(obj, &d->unk8);
    d->unk280 = func_00275660(obj->unk2C, "ginger_eye2", 0x18);
    d->unk284 = func_00275660(obj->unk2C, "ginger_eye1", 0x18);
    d->unk288 = func_001C8130(obj, "eye02");
    d->unk28C = func_001C8130(obj, "eye01");
    scale = func_001C8248(obj, "AttackDamage", 0);
    SetEmitter_110600(d->unk288, scale);
    SetEmitter_110600(d->unk28C, scale);
    d->unk294 = d->unk298 = -1;
    d->unk4 = 0;
    func_00141068(obj);
    d->unk26C = func_001CDC80(obj, "cower");
    d->unk270 = func_001CDC80(obj, "throwlefteye");
    d->unk274 = func_001CDC80(obj, "throwrighteye");
    d->unk278 = func_001CDC80(obj, "blind");
    d->unk27C = func_001CDC80(obj, "regainvision");
    func_00288C08(D_002E4F40);
}
