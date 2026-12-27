#include "common.h"

typedef struct { f32 pad[29]; f32 length; } Anim_154918;
typedef struct { s32 unk0; Anim_154918 *anim; f32 time; } Play_154918;
typedef struct { s32 unk0; s32 unk4; void *unk8; } Handle_154918;
typedef struct {
    s32 state;
    s32 unk4;
    s32 unk8;
    char padC[8];
    s32 unk14;
    char pad18[0x4C];
    Anim_154918 *anim;
    Handle_154918 *handle;
    char pad6C[0x14];
    s32 count;
    char pad84[0xBC];
    char bones[0x124];
} Data_154918;
Data_154918 *func_0026DD50(s32, s32, s32);
void func_0014DA68(char *, void *);
s32 func_002C7DC8(s32, char *);
Handle_154918 *func_00145890(void *, s32, Anim_154918 *, char *);
void func_00153EC8(char *, void *);
void func_00145A30(void *, void *);
extern void *D_0031BF2C[];
extern char D_002E8EC8[];
extern char D_002E8ED8[];

void func_00154918(char *obj) {
    Data_154918 *data;
    Play_154918 *play;
    Anim_154918 *anim;
    void *mgr;
    s32 n;

    data = func_0026DD50(0x264, 1, 1);
    play = (Play_154918 *)(obj + 0x130);
    *(Data_154918 **)(obj + 0x110) = data;
    data->state = 0xA;
    func_0014DA68(obj, data);
    if (!func_002C7DC8(**(s32 **)(obj + 0x1C), D_002E8EC8) || !func_002C7DC8(**(s32 **)(obj + 0x1C), D_002E8ED8)) {
        data->unk8 = 0;
        data->unk4 = 0;
        data->unk14 = 0;
    }
    anim = play->anim;
    mgr = D_0031BF2C[0];
    data->anim = anim;
    n = (s32)(play->time / anim->length) * 2;
    data->count = n;
    data->handle = func_00145890(mgr, n, anim, obj);
    func_00153EC8(obj, data);
    func_00145A30(data->handle->unk8, data->bones);
}
