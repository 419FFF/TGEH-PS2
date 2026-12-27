#include "common.h"

typedef struct { f32 pad[29]; f32 length; } Anim10F560;
typedef struct { Anim10F560 *anim; f32 time; } Play10F560;
typedef struct {
    s32 active;
    char state[0x18];
    s32 x1C;
    char pad20[0x14];
    s32 x34;
    char pad38[0x30];
    Anim10F560 *anim;
    s32 handle;
    char pad70[0x14];
    s32 count;
    char pad88[0x14];
    s32 frame;
    char padA0[0x1C8];
    s32 x268;
    char pad26C[4];
    s32 last;
    char pad274[4];
    s32 boneA;
    s32 boneC;
    s32 boneB;
} Data10F560;
extern void *func_0026DD50(s32, s32, s32);
extern void func_002C5700(void *, s32, s32);
extern void func_0014DA68(void *, void *);
extern void func_0010F4F0(void *);
extern s32 func_00145890(s32, s32, void *, void *);
extern void func_00153EC8(void *, void *);
extern void func_00141068(void *);
extern s32 func_001CDC80(void *, char *);
extern void func_00288C08(char *);
extern s32 D_0031BF2C;
extern char D_002E4DA0[], D_002E4DB0[], D_002E4DB8[], D_002E4DC8[];

void func_0010F560(u8 *obj)
{
    Play10F560 *play = (Play10F560 *)(obj + 0x130);
    Data10F560 *data;
    Anim10F560 *anim;
    s32 n;

    data = func_0026DD50(0x284, 1, 1);
    *(Data10F560 **)(obj + 0x110) = data;
    func_002C5700(data, 0, 0x284);
    func_0014DA68(obj, (char *)data + 4);
    func_0010F4F0(obj);
    data->frame = 0;
    data->x34 = data->x1C;
    anim = play->anim;
    data->anim = anim;
    n = (s32)(play->time / anim->length) * 2;
    data->count = n;
    data->handle = func_00145890(D_0031BF2C, n, anim, obj);
    *(s32 *)((char *)data + 4) = 0xA;
    func_00153EC8(obj, (char *)data + 4);
    data->x268 = 0;
    func_00141068(obj);
    data->boneA = func_001CDC80(obj, D_002E4DA0);
    data->boneB = func_001CDC80(obj, D_002E4DB0);
    data->boneC = func_001CDC80(obj, D_002E4DB8);
    func_00288C08(D_002E4DC8);
    data->last = -1;
}
