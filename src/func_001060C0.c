#include "common.h"

typedef struct { f32 x, y, z; } V3_1060C0;
typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx1060C0;
typedef struct { char pad[0x74]; f32 unk74; } Model1060C0;
typedef struct { Model1060C0 *model; f32 unk4; s32 unk8; } Params1060C0;
typedef struct { s32 start; s32 end; f32 speed; } Clip1060C0;
typedef struct {
    void *unk0, *unk4, *unk8, *unkC, *unk10;
    V3_1060C0 offset;
    s32 unk20;
    Model1060C0 *model;
    f32 unk28;
    s32 unk2C;
    char unk30[0xC];
    s32 unk3C;
    char pad40[0x68];
    f32 unkA8;
} Data1060C0;
typedef struct { f32 f[10]; } T1060C0;
extern void * const D_0031BF2C;
extern char D_002E4470[], D_002E4480[], D_002E4498[], D_002E44B0[], D_002E44C0[], D_002E44D0[], D_002E44E0[];
void *func_0026DD50(int, int, int);
s32 func_00145890(void *, s32, Model1060C0 *, void *);
char *func_001C8808(void *, char *);
void *func_001C8248(void *, char *, int);
void func_001CE8E0(void *, int, s32, s32, f32, f32);
void func_00259CD8(s32, int, Mtx1060C0 *);
void func_0028BBF8(void *, void *, void *);

static inline void copy1060C0(V3_1060C0 *d, V3_1060C0 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}
static inline void init1060C0(T1060C0 *t) {
    t->f[0] = 0.0f;
    t->f[1] = 1.0f;
    t->f[2] = 0.0f;
    t->f[3] = 0.0f;
    t->f[4] = 0.0f;
    t->f[5] = 0.0f;
    t->f[6] = 0.0f;
    t->f[7] = 1.0f;
    t->f[8] = 0.0f;
    t->f[9] = 1.0f;
}

void func_001060C0(char *obj) {
    Mtx1060C0 first, last;
    Params1060C0 *params = (Params1060C0 *)(obj + 0x130);
    Data1060C0 *p;
    void *prop;
    Clip1060C0 *clip;
    Model1060C0 *model;

    p = func_0026DD50(0x15C, 1, 1);
    *(Data1060C0 **)(obj + 0x110) = p;
    p->unk2C = params->unk8;
    model = params->model;
    p->model = model;
    p->unk28 = params->unk4;
    p->unk3C = func_00145890(D_0031BF2C, (s32)(p->unk28 * 2.0f / model->unk74), model, obj);
    p->unk20 = 0;
    copy1060C0(&p->offset, (V3_1060C0 *)(func_001C8808(obj, D_002E4470) + 0x54));
    prop = func_001C8248(obj, D_002E4470, 0);
    if (prop != 0)
        copy1060C0(&p->offset, prop);
    p->unk0 = func_001C8248(obj, D_002E4480, 0);
    p->unk4 = func_001C8248(obj, D_002E4498, 0);
    p->unk8 = func_001C8248(obj, D_002E44B0, 0);
    p->unkC = func_001C8248(obj, D_002E44C0, 0);
    p->unk10 = func_001C8248(obj, D_002E44D0, 0);
    prop = func_001C8248(obj, D_002E44E0, 0);
    clip = prop;
    func_001CE8E0(obj + 0x64, 1, clip->start, clip->start, clip->speed, 0.0f);
    func_00259CD8(*(s32 *)(obj + 0x98), 0, &first);
    func_001CE8E0(obj + 0x64, 1, clip->end, clip->end, clip->speed, 0.0f);
    func_00259CD8(*(s32 *)(obj + 0x98), 0, &last);
    func_0028BBF8(p->unk30, last.m[3], first.m[3]);
    p->unkA8 = 250.0f;
    init1060C0((T1060C0 *)(obj + 0x17C));
}
