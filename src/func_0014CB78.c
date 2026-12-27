#include "common.h"

typedef struct { f32 x, y, z, w; } V14CB78;
typedef struct { s8 pad0[0x2C]; s32 unk2C; s8 pad30[0xB8]; V14CB78 pos; } O14CB78;
void func_00275300(s32, s32 *);
void func_0028D7F8(V14CB78 *, s32);
void func_0028BBF8(V14CB78 *, V14CB78 *, V14CB78 *);
void func_0028C0A0(V14CB78 *);
f32 func_00143E10(f32, f32);

static inline void Copy14CB78(V14CB78 *d, V14CB78 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

f32 func_0014CB78(O14CB78 *arg0) {
    V14CB78 a, b, r;
    s32 s1, s2;

    func_00275300(((O14CB78 *)D_0031BEB4.unk0)->unk2C, &s1);
    func_00275300(arg0->unk2C, &s2);
    Copy14CB78(&a, &((O14CB78 *)D_0031BEB4.unk0)->pos);
    Copy14CB78(&b, &arg0->pos);
    func_0028D7F8(&a, s1);
    func_0028D7F8(&b, s2);
    func_0028BBF8(&r, &a, &b);
    r.y = 0.0f;
    func_0028C0A0(&r);
    return func_00143E10(r.x, r.z);
}
