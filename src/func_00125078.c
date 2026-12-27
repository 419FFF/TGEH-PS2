#include "common.h"

typedef struct { f32 x, y, z; } Vec125078;
typedef struct { char pad[0xC]; } Entry125078;
typedef struct { Entry125078 entries[201]; s32 count; } Tbl125078;
typedef struct { char pad[0x98]; s32 unk98; char pad9C[0x74]; char *unk110; } Obj125078;
typedef struct { char pad[0x48]; Vec125078 pos; char unk54[4]; } Arg125078;
extern Tbl125078 D_00300B08;
extern s32 func_00259C20(s32, s32);
extern void func_00259E08(s32, s32, f32 (*)[4]);
extern void func_0028D020(f32 (*)[4], s32);
extern void func_0028D7F8(Vec125078 *, f32 (*)[4]);
extern void func_00124D60(Entry125078 *, char *, f32 (*)[4], char *);

static inline void copy125078(Vec125078 *d, Vec125078 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

s32 func_00125078(Obj125078 *obj, s32 arg1, Arg125078 *arg2, s32 arg3)
{
    f32 m[4][4];
    Vec125078 v;
    Tbl125078 *tbl = &D_00300B08;
    s32 i = 0;
    char *x = obj->unk110;

    func_00259E08(obj->unk98, func_00259C20(obj->unk98, arg3), m);
    func_0028D020(m, arg1);
    copy125078(&v, &arg2->pos);
    func_0028D7F8(&v, m);
    m[3][0] = v.x;
    m[3][1] = v.y;
    m[3][2] = v.z;
    for (; i != tbl->count; i++) {
        func_00124D60(&tbl->entries[i], x + 0x35C, m, arg2->unk54);
    }
    return 0;
}
