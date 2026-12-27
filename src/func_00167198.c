#include "common.h"

typedef struct { f32 x, y, z, w; } Quat67;
typedef struct { s32 state; char pad4[0x380]; s32 unk384; } Info67;
typedef struct { char pad[0x2C]; void *node; char pad30[0xE0]; Info67 *info; } Player67;
typedef struct { u32 begin; u32 end; f32 rate; } Prop67;
typedef struct { s32 unk0; Quat67 q; } Ctl67;
extern f32 D_00309FA8;
extern f32 D_002D9E18;
extern char D_002E9F20[];
extern void func_00275300(void *, s32 *);
extern void func_00166520(f32 *);
extern Prop67 *func_001C8248(Player67 *, char *, s32);
extern void func_0015F440(f32 *, Quat67 *, f32);
extern void func_00167000(Ctl67 *, f32 *);

static inline void copyQuat67(Quat67 *d, Quat67 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}

static inline f32 abs67(f32 x) {
    return x >= 0.0f ? x : -x;
}

void func_00167198(Ctl67 *ctl, Quat67 *out, f32 *v) {
    Info67 *info = ((Player67 *)D_0031BEB4.unk0)->info;
    s32 tmp[4];

    func_00275300(((Player67 *)D_0031BEB4.unk0)->node, tmp);
    func_00166520(v);
    if (abs67(v[1] - D_00309FA8) > 1200.0f) {
        D_00309FA8 = v[1];
    } else {
        D_00309FA8 += (v[1] - D_00309FA8) * D_002D9E18;
    }
    v[1] = D_00309FA8;
    if (info->state == 0xF) {
        Prop67 *p = func_001C8248((Player67 *)D_0031BEB4.unk0, D_002E9F20, 0);
        f32 t = (f32)(p->end - p->begin) / p->rate;
        if (info->unk384 == 1) {
            func_0015F440(v, out, t);
        }
    }
    func_00167000(ctl, v);
    copyQuat67(out, &ctl->q);
}
