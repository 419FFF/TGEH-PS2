#include "common.h"

typedef struct { f32 x, y, z, w; } V4_22E;
typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx_22E;
typedef struct { u8 unk0[0x48]; f32 pos[3]; u8 unk54[0xC]; } Hit_22E;
typedef struct { s32 count; V4_22E *data; } List_22E;
typedef struct { u8 pad0[0x2C]; s32 model; u8 pad30[0x68]; s32 skel; } Obj_22E;
typedef struct {
    s32 unk0; u8 pad4[0x268];
    List_22E *list; u8 pad270[0x10]; s32 unk280; Obj_22E *unk284; u8 pad288[0x340];
    s32 unk5C8; s32 unk5CC; Mtx_22E mtx; s32 unk610; s32 unk614;
} G_22E;
extern G_22E D_00337EC0;
extern f32 D_00337EB4;
extern char D_002F5CE8[], D_002F5D50[], D_002F5E38[], D_002F5E48[];
extern Obj_22E *func_001C8008(char *);
extern void func_00275280(s32, Mtx_22E *);
extern void func_0028C990(Mtx_22E *);
extern void func_00274ED8(s32, Mtx_22E *, s32);
extern s32 func_00259C20(s32, char *);
extern void func_001701F8(f32 *, u8 *, f32, Obj_22E *);
extern s32 func_00170B48(f32 *, f32 *, u8 *, Hit_22E *, s32);
extern void func_00101640(Obj_22E *, s32);
extern void func_001C90B8(Obj_22E *);
extern void func_001C8F70(s32);
extern f32 *func_001C8248(Obj_22E *, char *, s32);

static inline void copyVec_22E(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline void copyRow_22E(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
}

void func_0022E500(void) {
    Mtx_22E a;
    Mtx_22E b;
    u8 buf[0x970];
    Hit_22E hit;
    V4_22E from;
    V4_22E to;
    Obj_22E *obj;
    s32 i;
    G_22E *g = &D_00337EC0;

    obj = func_001C8008(D_002F5D50);
    func_00275280(obj->model, &a);
    func_0028C990(&b);
    copyRow_22E(b.m[3], a.m[3]);
    func_00274ED8(obj->model, &b, 1);
    g->unk5CC = func_00259C20(obj->skel, D_002F5E38);
    g->unk5C8 = func_00259C20(obj->skel, D_002F5E48);
    D_00337EC0.unk0 = 1;
    func_00275280(obj->model, &a);
    func_001701F8(a.m[3], buf, 5000.0f, obj);
    for (i = 0; i != g->list->count; i++) {
        copyVec_22E(&from.x, &g->list->data[i].x);
        copyVec_22E(&to.x, &g->list->data[i].x);
        from.y += 100.0f;
        to.y -= 5000.0f;
        if (func_00170B48(&from.x, &to.x, buf, &hit, 0)) {
            copyVec_22E(&g->list->data[i].x, hit.pos);
        }
    }
    func_00101640(obj, g->unk614);
    func_00101640(g->unk284, g->unk614);
    func_001C90B8(g->unk284);
    func_001C8F70(D_0031BEB4.unk0);
    g->unk280 = 0;
    *func_001C8248(obj, D_002F5CE8, 0) = 1.0f;
    func_00275280(obj->model, &g->mtx);
    D_00337EB4 = g->mtx.m[3][1];
}
