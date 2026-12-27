#include "common.h"

typedef struct { u8 pad0[0x20]; u16 flags; } Model143238;
typedef struct {
    u8 pad0[0x15];
    u8 active;
    u8 pad16[0x16];
    Model143238 *model;
    u8 pad30[0xC4];
    f32 radA;
    f32 padF8;
    f32 radB;
} Ent143238;
typedef struct { Ent143238 *ent; s32 data; } Slot143238;
typedef struct { u8 pad0[0xD4]; s32 count; s32 slots; } World143238;
void func_00275300(Model143238 *, f32 **);
f32 func_0028BE18(f32 *, f32 *);
void func_0028BBF8(f32 *, f32 *, f32 *);
void func_0028C0A0(f32 *);
static inline void vcopy(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}
static inline f32 radius(Ent143238 *e) {
    f32 r = e->radA;
    if (r < e->radB)
        r = e->radB;
    return r;
}

s32 func_00143238(Ent143238 *self, World143238 *world, f32 *pos, f32 *out) {
    f32 a[4];
    f32 b[4];
    f32 *mat;
    f32 r;
    s32 i;

    a[0] = pos[0];
    a[2] = pos[2];
    a[1] = 0.0f;
    r = radius(self);
    for (i = 0; i != world->count; i++) {
        Slot143238 *slot = (Slot143238 *)(i * 8 + world->slots);
        Ent143238 *o = slot->ent;

        if (o != NULL && !(o->model->flags & 1) && o != self && o->active && slot->data) {
            f32 d;
            f32 s;

            func_00275300(o->model, &mat);
            vcopy(b, mat + 12);
            b[1] = 0.0f;
            d = func_0028BE18(a, b);
            s = r + radius(o);
            if (d < s * s) {
                func_0028BBF8(out, a, b);
                func_0028C0A0(out);
                return 1;
            }
        }
    }
    return 0;
}
