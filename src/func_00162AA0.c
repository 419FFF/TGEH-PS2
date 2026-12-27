#include "common.h"

typedef struct { f32 x, y, z, w; } V4_162AA0;
extern s32 D_003018D0, D_003018D4, D_00301C20, D_002D9D40, D_002D9D44;
extern V4_162AA0 D_00301B50;
extern void func_0028BBF8(V4_162AA0 *, V4_162AA0 *, V4_162AA0 *);
extern void func_0028C468(V4_162AA0 *, V4_162AA0 *);
extern void func_0028C0A0(V4_162AA0 *);
extern void func_0028C328(V4_162AA0 *, f32);
extern void func_0028BAC8(V4_162AA0 *, V4_162AA0 *, V4_162AA0 *);
extern void func_0028BA40(V4_162AA0 *, V4_162AA0 *);
extern f32 func_001625A8(V4_162AA0 *, V4_162AA0 *, V4_162AA0 *, s32);

static inline void set162AA0(V4_162AA0 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }

s32 func_00162AA0(V4_162AA0 *p1, V4_162AA0 *p2) {
    V4_162AA0 a, b, c;
    f32 r1, r2;

    if (D_003018D0 == 1 || D_003018D4 == 1) {
        func_0028BBF8(&a, p2, p1);
        set162AA0(&b, 0.0f, 1.0f, 0.0f);
        func_0028C468(&a, &b);
        func_0028C0A0(&a);
        func_0028C328(&a, 100.0f);
        func_0028BAC8(&c, &a, p1);
        D_00301C20 = 0;
        r1 = func_001625A8(p2, p1, &c, 0);
        if (D_00301C20 != 0) {
            D_002D9D40 = 1;
        }
        if (r1 != 0.0f && r1 != -1000.0f) {
            func_0028C328(&a, r1);
            func_0028BA40(&D_00301B50, &a);
        }
        set162AA0(&a, 0.0f, 0.0f, 0.0f);
        func_0028BAC8(&b, p1, &a);
        set162AA0(&a, 0.0f, 75.0f, 0.0f);
        func_0028BAC8(&c, &b, &a);
        r2 = func_001625A8(p2, &b, &c, 1);
        if (r2 != 0.0f && r2 != -1000.0f) {
            func_0028C328(&a, -r2);
            func_0028BA40(&D_00301B50, &a);
            D_002D9D44 = 1;
        }
        if (r1 == -1000.0f && r2 == -1000.0f) {
            return 0;
        }
    }
    return 1;
}
