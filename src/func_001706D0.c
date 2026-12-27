#include "common.h"

typedef struct { f32 x, y, z, w; } V4;
typedef struct { char pad[0x13]; u8 type; } Info170850;
typedef struct { void *obj; Info170850 *info; s32 unk8; } Ent170850;
typedef struct { s32 unk0; Ent170850 ent[200]; s32 unk964; s32 unk968; s32 count; } List170850;
extern void func_00275280(void *, f32 *);
extern void func_0028D898(V4 *, V4 *, f32 *);
extern void func_0028D7F8(V4 *, f32 *);
extern s32 func_00273758(void *, V4 *, V4 *, V4 *, s32, s32);

s32 func_001706D0(V4 *a, V4 *b, List170850 *c, V4 *out) {
    V4 v;
    f32 m[16];
    V4 m1, m2, t;
    s32 found = 0;
    s32 i;
    v.x = b->x;
    v.y = b->y;
    v.z = b->z;
    v.w = b->w;
    for (i = 0; i != c->count; i++) {
        if (c->ent[i].info != NULL && c->ent[i].obj != NULL && (c->ent[i].info->type == 0x21 || c->ent[i].info->type == 0xD)) {
            func_00275280(c->ent[i].obj, m);
            func_0028D898(&m1, a, m);
            func_0028D898(&m2, &v, m);
            if (func_00273758(c->ent[i].obj, &m1, &m2, &t, 0, 0) != 0) {
                func_0028D7F8(&t, m);
                found = 1;
                v.x = t.x;
                v.y = t.y;
                v.z = t.z;
            }
        }
    }
    if (found) {
        out->x = v.x;
        out->y = v.y;
        out->z = v.z;
    }
    return found;
}
