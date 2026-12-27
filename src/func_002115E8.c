#include "common.h"

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4_2115;
static __inline__ void set2115(V4_2115 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}
extern s32 D_0032EC70[];
extern char D_0032F840[];
extern void func_00275280(s32, void *);
extern void func_0028D5A8(V4_2115 *, void *);
extern void func_0028BAC8(void *, void *, V4_2115 *);
static __inline__ void place2115(void *obj, void *cam) {
    s32 m[16];
    V4_2115 v;
    func_00275280(D_0032EC70[4], m);
    set2115(&v, 0.0f, -280.0f, -120.0f);
    func_0028D5A8(&v, cam);
    func_0028BAC8(obj, (char *)D_0032EC70 + 0x190, &v);
}
void func_002115E8(void *arg0) {
    place2115(arg0, D_0032F840);
}
