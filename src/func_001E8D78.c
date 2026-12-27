#include "common.h"

typedef struct { char pad[8]; f32 *pos; } O1_1E8D78;
typedef struct { char pad[0x2C]; void *node; } O2_1E8D78;
O1_1E8D78 *func_001C8758(s32, s32);
O2_1E8D78 *func_001C8008(s32);
void func_00275280(void *, f32 (*)[4]);
void func_0028C990(f32 (*)[4]);
void func_0028BBF8(f32 *, f32 *, f32 *);
f32 func_0028C0A0(f32 *);
void func_0028C4B8(f32 *, f32 *, f32 *);
extern s32 D_00320058[];
extern f32 D_00301AB0[];

static inline void set4_1E8D78(f32 *v, f32 x, f32 y, f32 z, f32 w)
{
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = w;
}

static inline void copy3_1E8D78(f32 *v, f32 *s)
{
    v[0] = s[0];
    v[1] = s[1];
    v[2] = s[2];
}

void func_001E8D78(f32 (*mtx)[4], s32 id, s32 target, f32 dist)
{
    f32 a[4];
    f32 b[4];
    f32 m[4][4];
    f32 up[4];
    f32 *p;

    p = func_001C8758(D_00320058[0], id)->pos;
    a[0] = p[0];
    a[1] = p[1];
    a[2] = p[2];
    a[3] = p[3];
    func_00275280(func_001C8008(target)->node, m);
    b[0] = m[3][0];
    b[1] = m[3][1];
    b[2] = m[3][2];
    b[3] = m[3][3];
    set4_1E8D78(up, 0.0f, 1.0f, 0.0f, 0.0f);
    func_0028C990(mtx);
    func_0028BBF8(mtx[2], b, a);
    func_0028C0A0(mtx[2]);
    func_0028C4B8(mtx[0], up, mtx[2]);
    func_0028C0A0(mtx[0]);
    func_0028C4B8(mtx[1], mtx[2], mtx[0]);
    func_0028C0A0(mtx[1]);
    copy3_1E8D78(mtx[3], a);
    D_00301AB0[0] = dist;
}
