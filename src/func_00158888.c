#include "common.h"

typedef struct { f32 pad[29]; f32 length; } Anim158888;
typedef struct { Anim158888 *anim; f32 time; } Play158888;
typedef struct {
    s32 active;
    char state[0x64];
    Anim158888 *anim;
    s32 handle;
    char pad70[0x14];
    s32 count;
    char pad88[0x14];
    s32 frame;
    char padA0[0x1C8];
    s32 bone;
    s32 last;
} Data158888;
extern void *func_0026DD50(s32, s32, s32);
extern void func_002C5700(void *, s32, s32);
extern void func_0014DA68(void *, void *);
extern void func_00158818(void *);
extern s32 func_00145890(s32, s32, void *, void *);
extern void func_00153EC8(void *, void *);
extern void func_00141068(void *);
extern s32 func_001CDC80(void *, char *);
extern void func_00288C08(char *);
extern s32 D_0031BF2C;
extern char D_002E9240[], D_002E9248[];

void func_00158888(u8 *obj)
{
    Play158888 *play = (Play158888 *)(obj + 0x130);
    Data158888 *data;
    Anim158888 *anim;
    s32 n;

    data = func_0026DD50(0x270, 1, 1);
    *(Data158888 **)(obj + 0x110) = data;
    func_002C5700(data, 0, 0x270);
    func_0014DA68(obj, (char *)data + 4);
    func_00158818(obj);
    data->frame = 0;
    anim = play->anim;
    data->anim = anim;
    n = (s32)(play->time / anim->length) * 2;
    data->count = n;
    data->handle = func_00145890(D_0031BF2C, n, anim, obj);
    *(s32 *)((char *)data + 4) = 0xA;
    func_00153EC8(obj, (char *)data + 4);
    func_00141068(obj);
    data->bone = func_001CDC80(obj, D_002E9240);
    func_00288C08(D_002E9248);
    data->active = 0;
    data->last = -1;
}
