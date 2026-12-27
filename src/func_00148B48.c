#include "common.h"

typedef struct { float x, y, z; } V_148B48;
typedef struct { unsigned int count; } Path_148B48;
typedef struct {
    int pad0; Path_148B48 *path; char pad8[0x50]; V_148B48 pos; char pad64[0xC];
    V_148B48 dir; char pad7C[0x14]; float time; char unk94[0x10]; int reverse;
} Obj_148B48;
extern void func_00145378(Path_148B48 *, float *, V_148B48 *, V_148B48 *, float, int);
extern void func_00145428(Path_148B48 *, float *, V_148B48 *, V_148B48 *, float, int);
extern void func_0028C0A0(V_148B48 *);
extern void func_00141418(void *, V_148B48 *, float);
static inline void copy_148B48(V_148B48 *d, V_148B48 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }

int func_00148B48(Obj_148B48 *obj, float step)
{
    V_148B48 old;
    float oldTime;

    oldTime = obj->time;
    copy_148B48(&old, &obj->pos);
    if (!obj->reverse) {
        func_00145378(obj->path, &obj->time, &obj->pos, &obj->dir, step, 3);
        if (obj->time >= (float)(obj->path->count - 1)) {
            copy_148B48(&obj->pos, &old);
            obj->time = oldTime;
            return 1;
        }
    } else {
        func_00145428(obj->path, &obj->time, &obj->pos, &obj->dir, step, 3);
        if (obj->time <= 0.0f) {
            copy_148B48(&obj->pos, &old);
            obj->time = oldTime;
            return 1;
        }
    }
    obj->dir.y = 0.0f;
    func_0028C0A0(&obj->dir);
    func_00141418(obj->unk94, &obj->dir, 0.25f);
    return 0;
}
