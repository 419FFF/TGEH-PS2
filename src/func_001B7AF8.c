#include "common.h"

typedef struct { char b[0x30]; } Ent_1B7AF8;
typedef struct { u32 count; Ent_1B7AF8 *data; s32 stride; s32 unkC; } Info_1B7AF8;
typedef struct { u8 pad0[0xE0]; s32 unkE0; u8 padE4[0x64]; u32 count; char *buf; s32 stride; s32 unk154; } Obj_1B7AF8;
typedef struct {
    s32 unk0, unk4, unk8, unkC, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C;
    s32 unk40, unk44, unk48, unk4C, unk50, unk54, unk58, unk5C, unk60, unk64, unk68, unk6C, unk70, unk74, unk78, unk7C;
    s32 unk80, unk84, unk88, unk8C, unk90, unk94, unk98, unk9C, unkA0, unkA4;
} S_31A580;
extern s32 D_002DAAD0;
extern s32 D_002DAAD4;
extern s32 D_002DAAD8;
extern s32 D_002DAADC;
extern s32 D_00319CF0;
extern S_31A580 D_0031A580;
s32 func_00261D40(const char *, s32);
s32 func_00262A00(s32, s32);
s32 func_002AA6C0(void);
void func_002AA1D8(s32, void *, void *);
s32 func_002C5700(void *, s32, s32);
Obj_1B7AF8 *func_00273E00(s32, s32, s32);
void func_001B7D78(Obj_1B7AF8 *);
void *func_002C5558(void *, const void *, u32);
s32 func_002A7D58(u32);

static inline void set_1B7AF8(Obj_1B7AF8 *obj, u32 i, Ent_1B7AF8 *data) {
    func_002C5558(obj->buf + obj->stride * i, data + i, sizeof(Ent_1B7AF8));
}

Obj_1B7AF8 *func_001B7AF8(s32 arg0, Info_1B7AF8 *info) {
    Obj_1B7AF8 *obj;
    u32 i;

    if (D_002DAAD0 == 0) {
        D_002DAAD4 = func_00261D40("sprites/hhmask2.tga", 0);
        D_002DAAD8 = func_00262A00(D_002DAAD4, 0);
        func_002AA1D8(D_002DAADC = func_002AA6C0(), NULL, NULL);
        func_002C5700(&D_0031A580, 0, sizeof(D_0031A580));
        D_0031A580.unk0 = 1;
        D_0031A580.unk4 = 2;
        D_0031A580.unk8 = D_002DAAD8;
        D_0031A580.unk18 = 3;
        D_0031A580.unk28 = 4;
        D_0031A580.unk30 = 1;
        D_0031A580.unk2C = 1;
        D_0031A580.unk48 = 0;
        D_0031A580.unk44 = 0;
        D_0031A580.unk4C = 2;
        D_0031A580.unk54 = 1;
        D_0031A580.unk58 = 1;
        D_0031A580.unk5C = D_002DAADC;
        D_0031A580.unk6C = 3;
        D_0031A580.unk7C = 8;
        D_0031A580.unk80 = 9;
        D_0031A580.unk84 = 0;
        D_0031A580.unk98 = 0;
        D_0031A580.unk9C = 6;
        D_0031A580.unkA0 = 2;
    }
    D_002DAAD0++;
    obj = func_00273E00(arg0, D_00319CF0, 0x160);
    obj->count = info->count;
    obj->unk154 = info->unkC;
    obj->stride = info->stride ? info->stride : 0x30;
    func_001B7D78(obj);
    if (info->data != NULL) {
        for (i = 0; i < obj->count; i++) {
            set_1B7AF8(obj, i, info->data);
        }
    }
    obj->unkE0 = func_002A7D58(obj->count);
    return obj;
}
