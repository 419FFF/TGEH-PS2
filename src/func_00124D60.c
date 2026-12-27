#include "common.h"

typedef struct { f32 x, y, z; } V24;
typedef struct {
    V24 pos;
    s32 unkC;
    s32 source;
    s32 unk14;
    f32 scale;
    s32 unk1C[2];
    u8 active;
    s32 type;
} Hit24;
typedef struct {
    char pad0[0x12];
    u8 type;
    u8 kind;
    char pad14[0x18];
    void *node;
    char pad30[0x10];
    f32 pos[3];
    char pad4C[0xCC];
    s32 unk118;
    char pad11C[0x34];
    Hit24 hit;
} Obj24;
typedef struct { char pad0[0x38]; char *name; } Sub24;
typedef struct { s32 unk0; Sub24 *sub; Obj24 *obj; } Ctx24;
extern void func_00275300(void *node, void **out);
extern void func_0028D7F8(f32 *v, void *m);
extern s32 func_00101050(Obj24 *o);
extern s32 func_00124740(s32 a, s32 b, Obj24 *o);
extern s32 func_001247F8(s32 a, s32 b, Sub24 *s);
extern void func_0010D1F0(Obj24 *o, s32 a, s32 b);
extern void func_00122AD0(void);
extern void func_00254048(s32 a, Obj24 *o, s32 b);
extern void func_00230368(s32 a, f32 b, f32 c);
extern void func_00200438(Obj24 *o);
extern void *func_002C5700(void *p, s32 v, s32 n);
extern s32 func_002C7DC8(char *a, char *b);
extern s32 D_003390E4;
extern Obj24 *D_0031BF60;
extern char D_002E6478[], D_002E6490[], D_002E64A8[];

static inline void copy24(f32 *d, f32 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void func_00124D60(Ctx24 *ctx, Obj24 **arr, s32 from, s32 to)
{
    f32 v[4];
    void *m;
    s32 i;
    Obj24 *o;

    if (!ctx->obj)
        return;
    func_00275300(ctx->obj->node, &m);
    copy24(v, ctx->obj->pos);
    func_0028D7F8(v, m);
    for (i = 0; arr[i]; ) {
        if (arr[i] == ctx->obj)
            return;
        if (++i == 10)
            return;
    }
    o = ctx->obj;
    if (o->kind == 0x19 || o->kind == 0x26 || o->kind == 0x4B || o->kind == 0x17 || o->kind == 5) {
        if (func_00101050(ctx->obj))
            return;
        if (func_00124740(from, to, ctx->obj)) {
            Hit24 *hit = &ctx->obj->hit;
            func_002C5700(hit, 0, sizeof(Hit24));
            hit->active = 1;
            hit->source = D_0031BEB4.unk0;
            hit->type = 2;
            hit->pos.x = v[0];
            hit->pos.y = v[1];
            hit->pos.z = v[2];
            hit->scale = 1.0f;
            arr[i] = ctx->obj;
            func_00122AD0();
            func_00254048(D_003390E4, ctx->obj, D_0031BEB4.unk0);
            func_00230368(0, 60.0f, 0.2f);
        }
    } else if (o->type == 0xB) {
        if (func_00124740(from, to, o)) {
            func_0010D1F0(ctx->obj, 1, 2);
            arr[i] = ctx->obj;
            func_00122AD0();
            func_00254048(D_003390E4, ctx->obj, D_0031BEB4.unk0);
        }
    } else if (o->kind == 0x4F) {
        if (func_00124740(from, to, o)) {
            arr[i] = ctx->obj;
            func_00122AD0();
            D_0031BF60 = ctx->obj;
        }
    } else if (o->kind == 4) {
        if (o->unk118 == 0x15 && func_00124740(from, to, o)) {
            arr[i] = ctx->obj;
            func_00122AD0();
            D_0031BF60 = ctx->obj;
        }
    } else if (o->kind == 0x45) {
        if (ctx->sub && func_001247F8(from, to, ctx->sub)) {
            if (!func_002C7DC8(ctx->sub->name, D_002E6478) ||
                !func_002C7DC8(ctx->sub->name, D_002E6490) ||
                !func_002C7DC8(ctx->sub->name, D_002E64A8)) {
                Hit24 *hit = &ctx->obj->hit;
                func_002C5700(hit, 0, sizeof(Hit24));
                hit->active = 1;
                hit->source = D_0031BEB4.unk0;
                hit->type = 2;
                hit->pos.x = v[0];
                hit->pos.y = v[1];
                hit->pos.z = v[2];
                hit->scale = 1.0f;
                arr[i] = ctx->obj;
                func_00122AD0();
                func_00254048(D_003390E4, ctx->obj, D_0031BEB4.unk0);
                func_00230368(0, 60.0f, 0.2f);
            }
        }
    } else {
        if (func_00124740(from, to, o))
            func_00200438(ctx->obj);
    }
}
