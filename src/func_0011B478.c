#include "common.h"

typedef struct { u8 pad0[0x2A]; u16 count; } Emitter_11B478;
typedef struct { u8 pad0[0xE0]; Emitter_11B478 *emitter; } Holder_11B478;
typedef struct { u8 pad0[0x54]; s32 unk54; } Particle_11B478;
typedef struct { u8 pad0[0x28]; Particle_11B478 *particle; } Effect_11B478;
typedef struct { u8 pad0[8]; Effect_11B478 *effect; } Handle_11B478;
typedef struct Obj_11B478 {
    u8 pad0[0x13];
    u8 kind;
    u8 pad14[0x18];
    void *node;
    u8 pad30[0x24];
    u16 id;
    u8 pad56[0xBA];
    Holder_11B478 *data;
    s32 state;
    s32 type;
    f32 rnd;
    u8 pad120[8];
    s32 count;
    u16 ids[4];
    f32 unk134;
} Obj_11B478;

extern u32 D_002DABB0[];
extern Obj_11B478 *D_0031C1D8[];
extern s32 D_00327A98[];
extern u32 D_00346208[];
extern s32 D_00346234;
extern s32 D_00346238;
extern char D_002E5B38[];
extern char D_002E5B48[];
extern char D_002E5B58[];
void func_00275300(void *, f32 **);
f32 *func_001C8248(void *, char *, s32);
void func_00274768(Emitter_11B478 *, void *, s32);
void func_001C90B8(void *);
Obj_11B478 *func_001C8008(s32);
f32 func_0028BE18(f32 *, f32 *);
void func_0026CE30(void *);
void func_0026CE08(void *, void *, void *);
Holder_11B478 *func_00275660(void *, char *, s32);
Handle_11B478 *func_00262A00(Emitter_11B478 *, s32);

static inline u32 rotl3(u32 v) { return (v << 3) | (v >> 29); }

static inline u32 random32(void)
{
    s32 i = D_00346234;
    s32 j = D_00346238;
    u32 v;

    v = rotl3(D_00346208[i] + D_00346208[j]);
    D_00346208[D_00346234--] = v;
    if ((u32)D_00346234 > 10) {
        D_00346234 = 10;
    }
    if ((u32)--D_00346238 > 10) {
        D_00346238 = 10;
    }
    return v;
}

static inline f32 bitsToFloat(u32 b)
{
    union { u32 u; f32 f; } c;
    c.u = b;
    return c.f;
}

static inline f32 randomFloat(void)
{
    return bitsToFloat((random32() & 0x7FFFFF) | 0x3F800000) - 1.0f;
}

static inline s32 floorInt(f32 f)
{
    union { f32 f; u32 u; } v;
    s32 shift, m;

    v.f = f;
    shift = 0x9D - ((v.u >> 23) & 0xFF);
    if ((u32)shift >= 0x20) shift = 0x1F;
    m = ((v.u & 0x7FFFFF) << 7) + 0x40000000;
    if (f < 0.0f) return -m >> shift;
    return m >> shift;
}

void func_0011B478(Obj_11B478 *obj)
{
    f32 *mtx;
    f32 *otherMtx;
    u32 i;

    func_00275300(obj->node, &mtx);
    obj->state = 0;
    obj->rnd = randomFloat();
    obj->unk134 = -1.0f;
    obj->type = floorInt(*func_001C8248(obj, D_002E5B38, 0));
    if (obj->type == 0x15) {
        func_00274768(obj->data->emitter, obj->node, 8);
    }
    {
        s32 t = obj->type;
        if (obj->kind == 0x34 || (D_00327A98[0] == 8 && t == 0xD)) {
            obj->state = 6;
            func_001C90B8(obj);
            return;
        }
        if (D_00327A98[0] == 8 && t == 0x17) {
            obj->type = 0xD;
            return;
        }
    }
    for (i = 0; i < D_002DABB0[0]; i++) {
        if (D_0031C1D8[i] != 0) {
            if (D_0031C1D8[i]->kind == 0x2D &&
                obj == func_001C8008(*(s32 *)func_001C8248(D_0031C1D8[i], D_002E5B48, 0))) {
                obj->state = 6;
                func_001C90B8(obj);
                break;
            }
            if (D_0031C1D8[i]->kind == 0x30) {
                func_00275300(D_0031C1D8[i]->node, &otherMtx);
                if (func_0028BE18(mtx + 12, otherMtx + 12) < 10000.0f) {
                    obj->state = 6;
                    func_001C90B8(obj);
                    D_0031C1D8[i]->ids[D_0031C1D8[i]->count++] = obj->id;
                    break;
                }
            }
        }
    }
    if (obj->type == 0x15) {
        func_0026CE30(obj);
        func_0026CE08((u8 *)obj->data + 0x2C8, obj, obj);
    }
    {
        s32 type = obj->type;
        if (type == 1 && D_00327A98[0] == 7) {
            Holder_11B478 *holder = func_00275660(obj->node, D_002E5B58, 0);
            Handle_11B478 *handle = func_00262A00(holder->emitter, 0);

            if (handle != 0) {
                handle->effect->particle->unk54 = type;
                holder->emitter->count--;
            }
        }
    }
}
