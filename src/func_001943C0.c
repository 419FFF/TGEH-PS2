#include "common.h"

typedef struct { f32 x, y, z; } Vec19;
typedef struct { f32 *p0[5]; f32 *data; } S19D_C;
typedef struct { u8 pad[0x2C]; S19D_C *c; } S19D_B;
typedef struct { u8 pad[0x20]; f32 life; u8 pad24[0x34]; } Spark19;
typedef struct { s32 unk0; Vec19 pos; } Emit19;
typedef struct {
    u8 pad0[0x50];
    S19D_B *b;
    u8 parts[0x108];
    u32 count;
    Spark19 *sparks;
    u8 pad164[0x14];
    f32 rate;
    Emit19 *emitter;
} Glow19;
typedef struct { u8 pad[0x30]; Vec19 pos; } Target19;
typedef struct { u8 pad[0x3C]; u32 state; } Game19;

extern Game19 D_0031BED8;
extern s32 D_0030E748;
extern s8 D_0030E74C;
extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;

void func_00260968(void *);
f32 func_0028BD08(void *, void *);
void func_0025E610(void *, f32, f32);
void func_0025E700(void *, f32, f32);
void func_0025E7B0(void *, f32);
void func_002756A8(void *, s32);

static inline u32 rnd19(void)
{
    u32 *s = &D_00346208[D_00346234];
    u32 *t = &D_00346208[D_00346238];
    u32 v = *s + *t;
    *s = (v << 3) | (v >> 29);
    if (--D_00346234 >= 11) D_00346234 = 10;
    if (--D_00346238 >= 11) D_00346238 = 10;
    return *s;
}

static inline f32 bits19(u32 x)
{
    return *(f32 *)&x;
}

static inline f32 frnd19(void)
{
    return bits19((rnd19() & 0x7FFFFF) | 0x3F800000) - 1.0f;
}

void func_001943C0(Glow19 *obj, void *object, Target19 *target)
{
    s32 idle = 0;
    Emit19 *emitter;
    f32 scale;
    u32 i;

    func_00260968(obj);
    emitter = obj->emitter;
    scale = func_0028BD08(&emitter->pos, &target->pos) / 20.0f;
    if (scale > 1.0f) scale = 1.0f;
    switch (D_0031BED8.state) {
    case 1:
    case 2:
    case 3:
    case 5:
    case 6:
    case 10:
    case 12:
    case 13:
    case 14:
    case 0x200:
        func_0025E610(obj->parts, scale * 5.0f, scale * 10.0f);
        func_0025E7B0(obj->parts, scale * 50.0f);
        func_0025E700(obj->parts, scale * 200.0f, scale * 200.0f);
        D_0030E748 = 1;
        break;
    case 0:
    case 4:
    case 7:
    case 8:
    case 9:
    case 11:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    default:
        func_0025E7B0(obj->parts, 0.0f);
        idle = 1;
        break;
    }
    if (obj->rate > 0.02f) obj->rate = 0.02f;
    emitter->pos.x = target->pos.x;
    emitter->pos.y = target->pos.y;
    emitter->pos.z = target->pos.z;
    switch (D_0031BED8.state) {
    case 1:
        obj->b->c->data[0] = frnd19() * 0.1f + 0.2f;
        obj->b->c->data[1] = 1.0f;
        obj->b->c->data[2] = frnd19() * 0.1f + 0.3f;
        obj->b->c->data[3] = frnd19() * 0.1f + 0.1f;
        break;
    case 2:
    case 10:
        obj->b->c->data[0] = 1.0f;
        obj->b->c->data[1] = frnd19() * 0.1f + 0.8f;
        obj->b->c->data[2] = frnd19() * 0.1f + 0.5f;
        obj->b->c->data[3] = frnd19() * 0.2f + 0.1f;
        break;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    default:
        obj->b->c->data[0] = frnd19() * 0.2f + 0.5f;
        obj->b->c->data[1] = frnd19() * 0.2f + 0.5f;
        obj->b->c->data[2] = frnd19() * 0.2f + 0.5f;
        obj->b->c->data[3] = frnd19() * 0.2f + 0.1f;
        break;
    }
    if (idle) {
        for (i = 0; i < obj->count; i++) {
            if (obj->sparks[i].life != 0.0f) break;
        }
        if (i == obj->count) {
            if (D_0030E74C >= 20) {
                func_002756A8(object, 0);
                D_0030E748 = D_0030E74C = 0;
            } else {
                D_0030E74C++;
            }
        }
        obj->rate = 0.0f;
    } else {
        D_0030E74C = 0;
    }
}
