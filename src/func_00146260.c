#include "common.h"

typedef struct { f32 x, y, z; } V3_146260;
typedef struct {
    s32 unk0;
    V3_146260 *obj;        /* 0x04 */
    s32 state;             /* 0x08 */
    V3_146260 vel;         /* 0x0C */
    u8 unk18[0x10];
    f32 time;              /* 0x28 */
} S_146260;
extern f32 D_002DAB30;
void func_00275280(void *, f32 (*)[4]);
void func_0028C3A8(f32 *, V3_146260 *, f32);
void func_0028BA40(f32 *, f32 *);
void func_0028D7F8(f32 *, f32 (*)[4]);
void func_0016E2F8(f32 (*)[4], void *, f32 *);
void func_00274ED8(void *, f32 (*)[4], int);
void func_001A4328(void *, int, f32);
void func_002756A8(void *, int);

static inline void copy_146260(V3_146260 *d, V3_146260 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void func_00146260(S_146260 *a)
{
    f32 m[4][4];
    f32 step[4];
    f32 v[4];

    func_00275280(a->obj, m);
    func_0028C3A8(step, &a->vel, D_002DAB30);
    a->vel.y -= D_002DAB30 * 3000.0f;
    func_0028BA40(m[3], step);
    copy_146260((V3_146260 *)v, a->obj);
    func_0028D7F8(v, m);
    func_0016E2F8(m, a->unk18, v);
    func_00274ED8(a->obj, m, 0);
    if (a->time > 1.0f) {
        a->state = 2;
        func_001A4328(a->obj, 1, 1.0f);
        func_002756A8(a->obj, 0);
    } else {
        f32 f = (1.0f - a->time) * 1.5f;
        if (f < 1.0f) {
            func_001A4328(a->obj, 1, f);
        }
    }
    a->time += D_002DAB30;
}
