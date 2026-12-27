#include "common.h"

typedef struct Child170080 Child170080;
typedef struct {
    f32 x, y, z;
    u8 padC[0x16];
    u8 unk22;
    u8 pad23[5];
    Child170080 *children;
    u8 pad2C[0xAC];
    f32 radius;
} Obj170080;
struct Child170080 { Obj170080 *obj; u16 unk4; u16 flags; s32 unk8; Child170080 *next; };
typedef struct { s32 unk0; Obj170080 *obj; s32 unk8; } Hit170080;
extern u32 D_003413B8;
void func_00275300(Obj170080 *, void **);
void func_0028D7F8(f32 *, void *);
f32 func_0028BE18(void *, void *);

void func_00170080(void *pos, Obj170080 *obj, f32 radius, s32 a2, s32 a3, Hit170080 *out, s32 *count)
{
    Child170080 *c;
    f32 v[4];
    void *mtx;
    f32 r2;

    for (c = obj->children; c != NULL; c = c->next) {
        if (!(c->flags & 0x18))
            func_00170080(pos, c->obj, radius, a2, a3, out, count);
    }
    if (obj->unk22 == D_003413B8 && *count != 200) {
        r2 = obj->radius * obj->radius + radius * radius;
        func_00275300(obj, &mtx);
        v[0] = obj->x;
        v[1] = obj->y;
        v[2] = obj->z;
        func_0028D7F8(v, mtx);
        if (func_0028BE18(pos, v) < r2) {
            out[*count].unk0 = a3;
            out[*count].unk8 = a2;
            out[*count].obj = obj;
            (*count)++;
        }
    }
}
