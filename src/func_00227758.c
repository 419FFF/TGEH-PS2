#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct { f32 m[3][4]; V3 pos; f32 w; } Mtx;
typedef struct {
    char pad0[0x2C]; void *frame; char pad30[8]; f32 height; char pad3C[4];
    V3 dir; char pad4C[0x18]; char anim[0x20]; s32 playing;
} Node;
typedef struct {
    f32 phase; f32 speed; f32 size; s32 active; Node *node; V3 cur; V3 pos; char pad2C[0x48];
} Item;
typedef struct { char pad0[0x2E0]; Item items[19]; } Scene;
extern Node *func_001C8738(char *);
extern void func_00275280(void *, Mtx *);
extern void func_001CE9A0(void *, f32);
extern void func_001CE918(void *);
extern void func_0028C990(Mtx *);
extern void func_001C96F8(Node *);
extern void func_002756A8(void *, s32);
extern void func_0028BB50(V3 *, V3 *);
extern void func_00274ED8(void *, Mtx *, s32);
extern void func_002751D8(void *);
extern char D_002F5400[];
extern u32 D_00346208[11];
extern u32 D_00346234;
extern u32 D_00346238;

static inline u32 rotl3(u32 x) { return (x << 3) | (x >> 29); }
static inline u32 rnd(void) {
    u32 v = rotl3(D_00346208[D_00346234] + D_00346208[D_00346238]);
    D_00346208[D_00346234] = v;
    if (--D_00346234 >= 11) D_00346234 = 10;
    if (--D_00346238 >= 11) D_00346238 = 10;
    return v;
}
static inline f32 frnd(void) {
    u32 i = (rnd() & 0x7FFFFF) | 0x3F800000;
    return *(f32 *)&i - 1.0f;
}
static inline void vset(V3 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }

void func_00227758(s32 unused, Scene *scene) {
    Mtx start;
    f32 pos[4];
    Mtx mtx;
    V3 dir;
    s32 i;

    func_00275280(func_001C8738(D_002F5400)->frame, &start);
    pos[0] = start.pos.x;
    pos[1] = start.pos.y;
    pos[2] = start.pos.z;
    for (i = 0; i != 19; i++) {
        V3 *p = &scene->items[i].pos;
        V3 *q;
        if (scene->items[i].node->playing) {
            func_001CE9A0(scene->items[i].node->anim, 1.0f);
            func_001CE918(scene->items[i].node->anim);
        }
        func_0028C990(&mtx);
        func_001C96F8(scene->items[i].node);
        func_002756A8(scene->items[i].node->frame, 1);
        scene->items[i].active = 1;
        if (i > 0) {
            pos[2] += scene->items[i].node->height;
            pos[2] += scene->items[i - 1].node->height;
        }
        vset(p, pos[0], pos[1], pos[2]);
        q = &scene->items[i].node->dir;
        dir.x = q->x;
        dir.y = q->y;
        dir.z = q->z;
        dir.y = 0.0f;
        func_0028BB50(p, &dir);
        vset(&mtx.pos, p->x, p->y, p->z);
        func_00274ED8(scene->items[i].node->frame, &mtx, 0);
        func_002751D8(scene->items[i].node->frame);
        vset(&scene->items[i].cur, mtx.pos.x, mtx.pos.y, mtx.pos.z);
        if (i != 18) {
            scene->items[i].speed = frnd() * 0.008726647f + 0.008726647f;
            scene->items[i].phase = frnd();
            scene->items[i].size = frnd() * 0.25f + 0.25f;
        } else {
            scene->items[18].speed = 0;
            scene->items[18].size = 10000.0f;
            scene->items[18].phase = 0;
        }
    }
}
