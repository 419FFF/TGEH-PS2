#include "common.h"

extern s32 D_0033919C[];
extern s32 D_003390D4[];
extern s32 D_00339198[];
extern s32 D_00339194[];
extern s32 D_002DCBA4[];
extern s32 D_00338BE8[];
void func_0026E310(s32);
s32 func_0026DD50(s32, s32, s32);
void func_0026CE68(void *, s32, s32);

void func_00253F90(void) {
    if (D_0033919C[0] != 0) {
        func_0026E310(D_0033919C[0]);
        D_0033919C[0] = 0;
    }
    if (D_003390D4[0] != 0) {
        func_0026E310(D_003390D4[0]);
        D_003390D4[0] = 0;
    }
}

typedef struct { char pad0[0x20]; u16 flags; } Info253;
typedef struct { char pad0[0x2C]; Info253 *info; } Def253;
typedef struct { u16 active; u16 type; Def253 *def; char pad[0x38]; } Obj253;
typedef struct { Obj253 *obj; Def253 *def; s32 pad8; s32 arg; char pad10[0x14]; } Msg253;

void func_00253FE8(Obj253 *obj, s32 arg) {
    Msg253 *msg;
    if (obj->active && !(obj->def->info->flags & 1)) {
        msg = &((Msg253 *)D_0033919C[0])[D_00339198[0]++];
        msg->obj = obj;
        msg->def = obj->def;
        msg->arg = arg;
    }
}

typedef struct { char pad0[0x2C]; void (*fn)(Obj253 *); } Type253;
typedef struct { char pad0[0x14]; u32 count; } Head253;
typedef struct { char pad0[0x1C]; Head253 *head; char pad20[8]; Obj253 *objs; } World253;

void func_00254250(World253 *w) {
    u32 i;
    for (i = 0; i < w->head->count; i++) {
        Obj253 *obj = &w->objs[i];
        if (obj->active && !(obj->def->info->flags & 1)) {
            void (*fn)(Obj253 *) = ((Type253 *)D_00339194[0])[obj->type].fn;
            if (fn != 0) {
                fn(obj);
            }
        }
    }
}

s32 func_0024B180(void) {
    s32 t = func_0026DD50(0x8C, 1, 1);
    func_0026CE68(D_00338BE8, t, t);
    D_002DCBA4[0]++;
    return t;
}
