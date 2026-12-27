#include "common.h"

typedef struct { f32 *pos; f32 angle; } View102EE8;
typedef struct {
    char pad0[0x110];
    View102EE8 view;
    char pad118[8];
    f32 mtx[16];
} Obj_102EE8;
void func_00102E38(f32 *);
void func_0028D7F8(f32 *, f32 *);
void func_0016E2F8(f32 *, f32 *, f32 *);
void func_00274ED8(f32 *, f32 *, s32);

static inline void copyMtx(f32 *d, f32 *s) {
    d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
    d[4] = s[4]; d[5] = s[5]; d[6] = s[6]; d[7] = s[7];
    d[8] = s[8]; d[9] = s[9]; d[10] = s[10]; d[11] = s[11];
    d[12] = s[12]; d[13] = s[13]; d[14] = s[14]; d[15] = s[15];
}
static inline void turn(View102EE8 *v, f32 *m, f32 *src, f32 a) {
    copyMtx(m, src);
    v->angle += a;
    func_00102E38(&v->angle);
}
static inline void set4(f32 *v, f32 x, f32 y, f32 z, f32 w) {
    v[0] = x; v[1] = y; v[2] = z; v[3] = w;
}
static inline void copy3(f32 *d, f32 *s) {
    d[0] = s[0]; d[1] = s[1]; d[2] = s[2];
}

void func_00102EE8(Obj_102EE8 *obj) {
    f32 mtx[16];
    f32 dir[4];
    f32 pos[4];
    View102EE8 *view = &obj->view;

    copyMtx(mtx, obj->mtx);
    view->angle += 0.3f;
    func_00102E38(&view->angle);
    set4(dir, 0.0f, 0.0f, -1.0f, view->angle);
    copy3(pos, view->pos);
    func_0028D7F8(pos, mtx);
    func_0016E2F8(mtx, dir, pos);
    func_00274ED8(view->pos, mtx, 0);
}
