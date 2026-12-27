#include "common.h"

typedef struct { f32 x, y, z; } V45;
typedef struct { f32 m[4][4]; } M45 __attribute__((aligned(16)));
typedef struct {
    s32 unk0;
    V45 *pos;
    s32 unk8;
    f32 vel[3];
    f32 axis[3];
    f32 spin;
    s32 unk28;
} D45;
typedef struct {
    char pad0[0x2C];
    void *node;
    char pad30[0xB8];
    f32 pos[3];
} O45;
extern void func_00275300(void *node, void **out);
extern void func_0028D7F8(f32 *v, void *m);
extern void func_00275280(void *p, M45 *m);
extern void func_0028BBF8(f32 *out, f32 *a, f32 *b);
extern void func_0028C0A0(f32 *v);
extern void func_0028C4B8(f32 *out, void *a, f32 *b);
extern void func_0028C3A8(f32 *out, f32 *in, f32 s);
extern s32 func_0024DD18(char *name);
extern void func_0024D288(s32 snd, O45 *obj, s32 flag);
extern const V45 D_002E7F50;
extern char D_002E7F60[];
extern f32 D_002DAB30;
extern u32 D_00346208[11];
extern s32 D_00346234;
extern s32 D_00346238;

static inline void copy45(f32 *d, f32 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline f32 bits45(u32 v)
{
    union { u32 u; f32 f; } c;
    c.u = v;
    return c.f;
}

static inline u32 rotl45(u32 v, s32 n)
{
    return (v << n) | (v >> (32 - n));
}

static inline f32 rand45(void)
{
    u32 r = rotl45(D_00346208[D_00346234] + D_00346208[D_00346238], 3);
    D_00346208[D_00346234--] = r;
    if ((u32)D_00346234 > 10)
        D_00346234 = 10;
    if ((u32)--D_00346238 > 10)
        D_00346238 = 10;
    return bits45((r & 0x7FFFFF) | 0x3F800000) - 1.0f;
}

void func_00145FA8(O45 *obj, D45 *data)
{
    f32 a[4];
    f32 c[4];
    f32 b[4];
    M45 mtx;
    V45 up;
    void *mp;

    copy45(a, obj->pos);
    a[1] = 0.0f;
    func_00275300(obj->node, &mp);
    func_0028D7F8(a, mp);
    data->unk28 = 0;
    data->unk8 = 1;
    func_00275280(data->pos, &mtx);
    copy45(b, &data->pos->x);
    func_0028D7F8(b, &mtx);
    func_0028BBF8(c, b, a);
    c[1] += 100.0f;
    func_0028C0A0(c);
    up = D_002E7F50;
    func_0028C4B8(data->axis, &up, c);
    func_0028C0A0(data->axis);
    data->spin = (rand45() * 3.14159265f + 6.2831853f) * D_002DAB30;
    func_0028C3A8(data->vel, c, rand45() * 400.0f + 1200.0f);
    func_0024D288(func_0024DD18(D_002E7F60), obj, 0);
}
