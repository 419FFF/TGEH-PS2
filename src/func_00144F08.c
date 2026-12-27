#include "common.h"

typedef struct { f32 x, y, z, w; } Vec144F08;
typedef struct { char pad[0x96C]; s32 count; } Tris144F08;
typedef struct { char pad[0x48]; f32 point[3]; char pad54[0xC]; } Hit144F08;
typedef struct { char pad[0x2C]; s32 model; char pad30[0xB8]; f32 pos[3]; } Obj144F08;
void func_00275280(s32, f32 *);
void func_0028D7F8(Vec144F08 *, f32 *);
void func_0028BA40(Vec144F08 *, Vec144F08 *);
s32 func_0023F970(s32);
s32 func_0016FFC8(Vec144F08 *, Tris144F08 *, s32, f32);
s32 func_00170B48(Vec144F08 *, Vec144F08 *, Tris144F08 *, Hit144F08 *, s32);
void func_0028D5A8(Vec144F08 *, f32 *);
void func_0028BB50(Vec144F08 *, Vec144F08 *);
void func_00274ED8(s32, f32 *, s32);

static inline void set144F08(Vec144F08 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
static inline void copy144F08(f32 *d, f32 *s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; }

void func_00144F08(Obj144F08 *obj, f32 off) {
    f32 mtx[16];
    Vec144F08 pos;
    Vec144F08 dir;
    Tris144F08 tris;
    Vec144F08 p;
    Hit144F08 hit;
    Vec144F08 base;

    func_00275280(obj->model, mtx);
    copy144F08(&pos.x, obj->pos);
    pos.y += 100.0f;
    set144F08(&dir, 0.0f, -500.0f, 0.0f);
    func_0028D7F8(&pos, mtx);
    func_0028BA40(&dir, &pos);
    tris.count = 0;
    tris.count = func_0016FFC8(&pos, &tris, func_0023F970(**(s32 **)(obj->model + 0x2C)), 500.0f);
    if (func_00170B48(&pos, &dir, &tris, &hit, 0)) {
        copy144F08(&p.x, hit.point);
        copy144F08(&base.x, obj->pos);
        base.y = 0.0f;
        func_0028D5A8(&p, mtx);
        func_0028BB50(&p, &base);
        mtx[13] = p.y + off;
        func_00274ED8(obj->model, mtx, 1);
    }
}
