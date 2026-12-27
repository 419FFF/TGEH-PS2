#include "common.h"

typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx11F;
typedef struct { f32 x, y, z; } V3_11F;
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4_11F;
typedef struct {
    s32 start, rotate, roller, unkC, unk10, unk14, unk18; u32 flags;
    V3_11F pos; f32 angle; f32 pivotx, pivotz; f32 unk38, unk3C; s32 pad40[2]; s32 damage; s32 unk4C;
    f32 t; s32 path; s32 pingpong; s32 unk5C; f32 speed; s32 rps; s32 unk68; f32 bounce; f32 bounceDelay;
    s32 unk74, unk78, unk7C, unk80; f32 unk84; s32 unk88; f32 sinkDelay, sinkSpeed, raiseDelay, raiseSpeed, sinkDepth;
    s32 mesh, snd1, snd2; s32 padAC[3]; f32 bobRate, bobDepth; s32 unkC0, unkC4, destruct, meshDest; s32 unkD0, unkD4, unkD8;
    f32 size; s32 hideIn; u8 unkE4; u8 padE5[3]; s32 unkE8; f32 amp; f32 swingX, swingZ; f32 swingSpeed; s32 xmove;
} Data11F;
typedef struct { char pad[0x14]; f32 unk14; } Model11F;
typedef struct { char pad0[0x14]; u8 unk14; char pad15[0x17]; Model11F *model; char pad30[0xC4]; f32 unkF4, unkF8, unkFC; char pad100[0x10]; Data11F *data; } Obj11F;
extern s32 D_0031BF58, D_00320058, D_00327A98;
extern char D_002E5E58[], D_002E5E60[], D_002E5E68[], D_002E5E90[], D_002E5EA0[], D_002E5EB8[], D_002E5EC0[], D_002E5EC8[], D_002E5ED0[], D_002E5EE0[], D_002E5EF0[], D_002E5EF8[], D_002E5F00[], D_002E5F08[], D_002E5F18[], D_002E5F28[], D_002E5F30[], D_002E5F40[], D_002E5F50[], D_002E5F60[], D_002E5F70[], D_002E5F80[], D_002E5F90[], D_002E5FA0[], D_002E5FB0[], D_002E5FC0[], D_002E5FD0[], D_002E5FD8[], D_002E5FE8[], D_002E5FF8[], D_002E6008[], D_002E6018[], D_002E6028[], D_002E6038[], D_002E6050[], D_002E6060[], D_002E6078[];
extern s32 func_0011E910(s32, s32);
extern f32 func_00143E10(f32, f32);
extern u32 func_00145128(s32, V3_11F *);
extern void func_00145728(s32 *, f32 *, V3_11F *, V4_11F *, s32, f32);
extern s32 func_001C8248(Obj11F *, char *, s32);
extern s32 func_001C8758(s32, s32);
extern void func_0022ED68(char *, s32 *);
extern s32 func_0024DC88(Obj11F *, char *);
extern void func_0026D990(s32);
extern void func_0026D9D0(void);
extern s32 func_0026DD50(u32, s32, s32);
extern void func_00274ED8(Model11F *, Mtx11F *, s32);
extern void func_002751D8(Model11F *);
extern void func_00275408(s32);
extern void func_002756A8(s32, s32);
extern f32 func_00275DC0(s32, s32);
extern void func_00288C08(char *);
extern void func_0028C0A0(V4_11F *);
extern void func_0028C960(Mtx11F *);
extern void func_0028C990(Mtx11F *);
extern void func_0028DDA0(Mtx11F *, f32);
extern void func_0028DF00(Mtx11F *, f32, f32, f32);
extern void func_0028E660(Mtx11F *);
extern void func_0028E7A8(V4_11F *, Mtx11F *);
extern void func_002C5700(void *, s32, s32);
extern f32 sqrtf(f32);
extern char *strcat(char *, const char *);
extern char *strcpy(char *, const char *);

static inline void copy3_11F(V3_11F *d, V3_11F *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
static inline void setXZ_11F(V4_11F *p, Mtx11F *m) { p->x = m->m[2][0]; p->z = m->m[2][2]; p->y = 0.0f; }
static inline s32 ftoi11F(f32 f) {
    union { f32 f; u32 u; } n;
    u32 x;
    s32 shift, v, mant;
    n.f = f;
    x = n.u;
    shift = 0x9D - ((x >> 23) & 0xFF);
    mant = (x & 0x7FFFFF) << 7;
    if ((u32)shift >= 32)
        shift = 31;
    v = mant + 0x40000000;
    if (f < 0.0f)
        v = -v;
    return v >> shift;
}
static inline f32 max11F(f32 a, f32 b) { return a < b ? b : a; }
#define GET(name, n) func_001C8248(obj, name, n)
#define K 57.295776f

void func_0011F008(Obj11F *obj) {
    Mtx11F m;
    Data11F *d;
    f32 *v;
    V3_11F *vec;
    s32 s;

    func_0026D990(D_0031BF58);
    obj->data = (Data11F *)func_0026DD50(0x100, 1, 1);
    func_0026D9D0();
    d = obj->data;
    func_002C5700(d, 0, 0x100);
    vec = (V3_11F *)GET(D_002E5E90, 0);
    if (vec)
        copy3_11F(&d->pos, vec);
    vec = (V3_11F *)GET(D_002E5EA0, 0);
    if (vec)
        func_0028DF00(&m, vec->x / K, vec->y / K, vec->z / K);
    else
        func_0028C960(&m);
    s = GET(D_002E5EB8, 0);
    if (s && *(s32 *)s && **(char **)s) {
        d->path = func_001C8758(D_00320058, *(s32 *)s) + 4;
        d->unk5C = 0;
        d->t = func_00145128(d->path, &d->pos);
        {
            f32 *p = (f32 *)GET(D_002E5EC0, 0);
            if (p) {
                d->speed = *p;
            } else {
                f32 *q = (f32 *)GET(D_002E5EC8, 1);
                d->speed = func_00275DC0(d->path, 0x19) / *q;
            }
        }
        {
            f32 *p = (f32 *)GET(D_002E5ED0, 0);
            if (p)
                d->start = *p != 0.0f;
            else
                d->start = 1;
        }
        {
            f32 *p = (f32 *)GET(D_002E5EE0, 0);
            if (p)
                d->pingpong = *p != 0.0f;
            else
                d->pingpong = 0;
        }
        {
            V4_11F p;
            {
                setXZ_11F(&p, &m);
                func_0028C0A0(&p);
                func_00145728(&d->path, &d->t, &d->pos, &p, 3, 0.0f);
            }
        }
        if (d->start == 1)
            d->flags |= 1;
    } else {
        d->start = 0;
    }
    {
        f32 *p = (f32 *)GET(D_002E5EF0, 0);
        if (p)
            d->pivotx = *p / K;
    }
    {
        f32 *p = (f32 *)GET(D_002E5EF8, 0);
        if (p)
            d->pivotz = *p / K;
    }
    {
        f32 *p = (f32 *)GET(D_002E5F00, 0);
        d->rps = (s32)p;
        if (p && *p != 0.0f) {
            f32 *q = (f32 *)GET(D_002E5F08, 0);
            if (q)
                d->rotate = *q != 0.0f;
            else
                d->rotate = 1;
            if (d->rotate == 1)
                d->flags |= 2;
        } else {
            f32 *q = (f32 *)GET(D_002E5F18, 0);
            if (q) {
                if (*q == 1.0f)
                    d->rotate = 2;
                else
                    d->rotate = 0;
            } else {
                d->rotate = 0;
            }
        }
    }
    d->angle = func_00143E10(m.m[2][0], m.m[2][2]);
    v = (f32 *)GET(D_002E5F28, 0);
    if (v && *v != 0.0f) {
        v = (f32 *)GET(D_002E5F30, 0);
        if (v)
            d->bounce = sqrtf(*v * 4000.0f);
        v = (f32 *)GET(D_002E5F40, 0);
        if (v)
            d->bounceDelay = *v;
        d->unk78 = 0;
        d->flags |= 0x40;
        d->unk74 = 0;
        d->unk7C = 0;
    }
    d->roller = 1;
    v = (f32 *)GET(D_002E5F50, 0);
    if (v)
        d->sinkDelay = *v;
    else
        d->roller = 0;
    v = (f32 *)GET(D_002E5F60, 0);
    if (v)
        d->sinkSpeed = *v;
    else
        d->roller = 0;
    v = (f32 *)GET(D_002E5F70, 0);
    d->raiseDelay = v ? *v : -1.0f;
    v = (f32 *)GET(D_002E5F80, 0);
    d->raiseSpeed = v ? *v : -1.0f;
    v = (f32 *)GET(D_002E5F90, 0);
    if (v)
        d->sinkDepth = *v;
    if (d->roller) {
        if (d->sinkDepth == 0.0f)
            d->sinkDepth = obj->unkF8 + obj->unkF8;
        d->unk84 = 0.0f;
        d->snd1 = func_0024DC88(obj, D_002E5FA0);
        d->snd2 = func_0024DC88(obj, D_002E5FB0);
        d->flags |= 4;
        v = (f32 *)GET(D_002E5FC0, 0);
        if (v && *(char **)v && **(char **)v) {
            char path[0x80];
            s32 info[6];
            {
                strcpy(path, "models/");
                strcat(path, *(char **)v);
                strcat(path, D_002E5E58);
                func_00288C08(path);
                strcpy(path, *(char **)v);
                strcat(path, D_002E5E60);
                func_002C5700(info, 0, 0x18);
                info[5] = 0;
                func_0022ED68(path, info);
                d->mesh = info[0];
                func_00275408(d->mesh);
                func_002756A8(d->mesh, 0);
                func_00288C08(D_002E5E68);
            }
        }
        d->unk88 = 0;
    }
    d->unk10 = 0;
    v = (f32 *)GET(D_002E5FD0, 0);
    if (v && *v > 0.0f)
        d->bobRate = *v;
    else
        d->bobRate = 1.0f;
    v = (f32 *)GET(D_002E5FD8, 0);
    if (v && *v > 0.0f)
        d->bobDepth = *v;
    else
        d->bobDepth = obj->model->unk14;
    v = (f32 *)GET(D_002E5FE8, 0);
    if (v) {
        d->unk10 = *v != 0.0f;
        d->flags |= 0x10;
    }
    d->unkC4 = 0;
    d->unkC0 = 0;
    d->unk14 = 0;
    v = (f32 *)GET(D_002E5FF8, 0);
    if (v) {
        s32 type = ftoi11F(*v + 0.5f);
        switch (type) {
        case 1:
            d->destruct = type;
            break;
        case 2:
            d->destruct = type;
            d->size = max11F(max11F(obj->unkFC, obj->unkF8), obj->unkF4);
            break;
        default:
            d->destruct = 0;
            break;
        }
    } else {
        d->destruct = 0;
    }
    v = (f32 *)GET(D_002E6008, 0);
    if (v) {
        d->meshDest = func_0011E910(*(s32 *)v, D_00327A98 != 3 ? 3 : 1);
        d->flags |= 0x20;
        v = (f32 *)GET(D_002E6018, 0);
        d->hideIn = (v && *v == 1.0f) ? 1 : 0;
        d->unkE4 = obj->unk14;
    } else {
        d->destruct = 0;
    }
    d->unkD4 = 0xFF;
    d->damage = GET(D_002E6028, 0);
    d->unk18 = 1;
    d->unkE8 = 0;
    v = (f32 *)GET(D_002E6038, 0);
    if (v) {
        V4_11F p;
        {
            d->flags |= 0x80;
            d->amp = *v / 360.0f;
            d->xmove = 0;
            v = (f32 *)GET(D_002E6050, 0);
            if (v && *v == 1.0f)
                d->xmove = 1;
            v = (f32 *)GET(D_002E6060, 0);
            if (v)
                d->unk18 = (*v == 0.0f) ? 1 : 0;
            d->swingSpeed = 1.0f;
            v = (f32 *)GET(D_002E6078, 0);
            if (v)
                d->swingSpeed = *v;
            func_0028E7A8(&p, &m);
            d->swingX = p.x;
            d->swingZ = p.z;
        }
    }
    do {
        Mtx11F m2;
        {
            func_0028C990(&m2);
            copy3_11F((V3_11F *)m2.m[3], &d->pos);
            func_0028DDA0(&m2, -d->angle);
            func_0028E660(&m2);
            func_00274ED8(obj->model, &m2, 0);
            func_002751D8(obj->model);
        }
        vec = (V3_11F *)GET(D_002E5E90, 0);
    } while (0);
    if (vec)
        copy3_11F(vec, &d->pos);
    vec = (V3_11F *)GET(D_002E5EA0, 0);
    if (vec) {
        f32 x = d->unk38 * K;
        f32 y = -d->angle * K;
        f32 z = d->unk3C * K;
        vec->x = x;
        vec->y = y;
        vec->z = z;
    }
}
