#include "common.h"

typedef struct { f32 pad[29]; f32 length; } Anim10D9B0;
typedef struct { s32 unk0; Anim10D9B0 *anim; f32 time; } Play10D9B0;
typedef struct { char pad0[0x158]; s32 unk158; } Mesh10D9B0;
typedef struct { char pad0[0x2C]; Mesh10D9B0 *mesh; } Node10D9B0;
typedef struct {
    s32 unk0;
    s32 state;
    char pad8[0x5C];
    s32 x64;
    Anim10D9B0 *anim;
    s32 handle;
    char pad70[0x14];
    s32 count;
    char pad88[0x14];
    s32 frame;
    char padA0[0x1CC];
    Node10D9B0 *node;
    s32 sound;
    s32 unk274;
    s32 unk278;
    s32 unk27C;
    char pad280[4];
    s32 boneA, boneB, boneC, boneD;
} Data10D9B0;
extern void *func_0026DD50(s32, s32, s32);
extern void func_002C5700(void *, s32, s32);
extern void func_0014DA68(void *, void *);
extern void func_0010D940(void *);
extern s32 func_00145890(s32, s32, void *, void *);
extern void func_00153EC8(void *, void *);
extern void func_00141068(void *);
extern s32 func_001CDC80(void *, char *);
extern void func_00288C08(char *);
extern Node10D9B0 *func_001C8130(void *, char *);
extern void func_00260158(s32);
extern s32 D_0031BF2C;
extern char D_002E4AE0[], D_002E4AF0[], D_002E4B00[], D_002E4B10[], D_002E4B20[], D_002E4B28[];

void func_0010D9B0(u8 *obj)
{
    Play10D9B0 *play = (Play10D9B0 *)(obj + 0x130);
    Data10D9B0 *data;
    Anim10D9B0 *anim;
    Node10D9B0 *node;
    s32 n;

    data = func_0026DD50(sizeof(Data10D9B0), 1, 1);
    *(Data10D9B0 **)(obj + 0x110) = data;
    func_002C5700(data, 0, sizeof(Data10D9B0));
    func_0014DA68(obj, &data->state);
    func_0010D940(obj);
    data->frame = 0;
    data->state = 5;
    anim = play->anim;
    data->anim = anim;
    data->x64 = *(s32 *)(obj + 0x130);
    n = (s32)(play->time / anim->length) * 2;
    data->count = n;
    data->handle = func_00145890(D_0031BF2C, n, anim, obj);
    func_00153EC8(obj, &data->state);
    data->unk0 = 0;
    func_00141068(obj);
    data->boneA = func_001CDC80(obj, D_002E4AE0);
    data->boneB = func_001CDC80(obj, D_002E4AF0);
    data->boneC = func_001CDC80(obj, D_002E4B00);
    data->boneD = func_001CDC80(obj, D_002E4B10);
    func_00288C08(D_002E4B20);
    node = func_001C8130(obj, D_002E4B28);
    data->node = node;
    data->sound = node->mesh->unk158;
    func_00260158(data->sound);
    data->unk274 = 0;
    data->unk278 = 0;
    data->unk27C = -1;
    *(u16 *)(obj + 0x10) |= 0x80;
}
