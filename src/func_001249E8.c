#include "common.h"

typedef struct { f32 x, y, z; } Pos_1249;
typedef struct {
    Pos_1249 pos; s32 pad0C; s32 source; s32 pad14; f32 scale; s32 pad1C[2];
    u8 active; s32 type;
} Hit_1249;
typedef struct {
    char p0[0xC]; s32 id; char p10[2]; u8 unk12; u8 kind; char p14[8]; char **name;
    char p20[0xC]; s32 model; char p30[0x10]; Pos_1249 pos; char p4C[0x104]; Hit_1249 hit;
} Target_1249;
typedef struct { char p0[8]; Target_1249 *obj; } Obj_1249;
typedef struct { f32 x, y, z; } __attribute__((aligned(16))) Vec_1249;
extern s32 D_003390E4;
extern char D_002E6420[];
extern char D_002E6438[];
extern char D_002E6448[];
extern char D_002E6458[];
extern char D_002E6468[];
s32 func_00101050(Target_1249 *);
void func_0010D1F0(Target_1249 *, s32, s32);
void func_00122AD0(void);
s32 func_001248A8(s32, Target_1249 *, s32 *, f32, f32);
void func_00200438(Target_1249 *);
void func_00230368(s32, f32, f32);
void func_00240510(Target_1249 *, char *);
void func_00254048(s32, Target_1249 *, s32);
void func_00275300(s32, s32 *);
void func_0028D7F8(Vec_1249 *, s32);
void *func_002C5700(void *, s32, s32);
s32 func_002C7DC8(char *, char *);
void func_002D47E0(char *, s32, s32);

static inline void copy_1249(Vec_1249 *d, Pos_1249 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void setHit_1249(Target_1249 *t, Vec_1249 *v, s32 type) {
    Hit_1249 *hit = &t->hit;
    func_002C5700(hit, 0, 0x2C);
    hit->active = 1;
    hit->source = (s32)D_0031BEB4.unk0;
    hit->type = type;
    hit->pos.x = v->x;
    hit->pos.y = v->y;
    hit->pos.z = v->z;
    hit->scale = 1.0f;
}

static inline void initHit_1249(Target_1249 *t, s32 type) {
    Hit_1249 *hit = &t->hit;
    func_002C5700(hit, 0, 0x2C);
    hit->active = 1;
    hit->type = type;
}

void func_001249E8(Obj_1249 *o, Target_1249 **arr, s32 from, s32 type, f32 range, f32 height) {
    Vec_1249 v;
    s32 m;
    s32 dist;
    s32 i;

    if (o->obj == 0)
        return;
    func_00275300(o->obj->model, &m);
    copy_1249(&v, &o->obj->pos);
    func_0028D7F8(&v, m);
    for (i = 0; arr[i] != 0; ) {
        if (arr[i] == o->obj)
            return;
        if (++i == 10)
            return;
    }
    if (o->obj->kind == 0x19 || o->obj->kind == 0x26 || o->obj->kind == 0x4B || o->obj->kind == 0x17 || o->obj->kind == 5) {
        if (func_00101050(o->obj)) {
            func_002D47E0(D_002E6420, o->obj->id, type);
        } else if (func_001248A8(from, o->obj, &dist, range, height)) {
            setHit_1249(o->obj, &v, type);
            arr[i] = o->obj;
            func_00122AD0();
            func_00254048(D_003390E4, o->obj, (s32)D_0031BEB4.unk0);
            func_00230368(0, 60.0f, 0.2f);
            func_002D47E0(D_002E6438, o->obj->id, type);
        } else {
            func_002D47E0(D_002E6448, o->obj->id, type);
        }
    } else if (o->obj->unk12 == 0xB) {
        if (func_001248A8(from, o->obj, 0, range, height)) {
            func_0010D1F0(o->obj, 1, type);
            arr[i] = o->obj;
            if (o->obj && *o->obj->name && func_002C7DC8(*o->obj->name, D_002E6458) == 0) {
                if (type == 4 || type == 5)
                    func_00240510(o->obj, D_002E6468);
            } else {
                func_00122AD0();
            }
            func_00254048(D_003390E4, o->obj, (s32)D_0031BEB4.unk0);
            func_00230368(0, 60.0f, 0.2f);
            func_002D47E0(D_002E6438, o->obj->id, type);
        } else {
            func_002D47E0(D_002E6448, o->obj->id, type);
        }
    } else if (o->obj->kind == 0x27) {
        if (func_001248A8(from, o->obj, 0, range, height)) {
            arr[i] = o->obj;
            initHit_1249(o->obj, type);
        }
    } else {
        if (func_001248A8(from, o->obj, 0, range, height)) {
            func_00200438(o->obj);
        }
    }
}
