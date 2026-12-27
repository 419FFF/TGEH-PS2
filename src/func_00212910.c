#include "common.h"

typedef struct { f32 x, y, z; } Vec212910;
typedef struct { char pad0[0x30]; Vec212910 pos; char pad3C[0x44]; } HeadAnim;
typedef struct {
    s32 bone;
    s32 object;
    char pad8[8];
    HeadAnim anim;
    s32 frame;
    Vec212910 pos;
    s32 state;
    char padA4[0xC];
} TalkingHead;
extern TalkingHead D_0032F830[2];
extern char D_002F3B20[], D_002F3B28[], D_002F3B30[], D_002F3B38[];
char *strcpy(char *, const char *);
char *strcat(char *, const char *);
s32 func_001C8738(char *);
s32 func_00275660(s32, char *, s32);
void func_00213060(s32, HeadAnim *);
void func_00212F00(HeadAnim *, s32);

static inline void copy3(Vec212910 *d, Vec212910 *s)
{
    f32 x = s->x;
    f32 y = s->y;
    f32 z = s->z;
    d->x = x;
    d->y = y;
    d->z = z;
}

void func_00212910(s32 p, s32 a, s32 b)
{
    char name[256];

    D_0032F830[1].state = b;
    D_0032F830[0].state = a;
    strcpy(name, *(char **)(p + 0xC));
    strcat(name, D_002F3B20);
    D_0032F830[1].object = func_001C8738(name);
    D_0032F830[1].bone = func_00275660(*(s32 *)(D_0032F830[1].object + 0x2C), D_002F3B28, 0x18);
    func_00213060(D_0032F830[1].object, &D_0032F830[1].anim);
    copy3(&D_0032F830[1].pos, &D_0032F830[1].anim.pos);
    func_00212F00(&D_0032F830[1].anim, D_0032F830[1].object);
    strcpy(name, *(char **)(p + 0xC));
    strcat(name, D_002F3B30);
    D_0032F830[0].object = func_001C8738(name);
    D_0032F830[0].bone = func_00275660(*(s32 *)(D_0032F830[0].object + 0x2C), D_002F3B38, 0x18);
    func_00213060(D_0032F830[0].object, &D_0032F830[0].anim);
    copy3(&D_0032F830[0].pos, &D_0032F830[0].anim.pos);
    func_00212F00(&D_0032F830[0].anim, D_0032F830[0].object);
    D_0032F830[1].frame = 0;
    D_0032F830[0].frame = 0;
}
