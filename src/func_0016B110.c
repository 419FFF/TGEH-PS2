#include "common.h"

void func_0016B110(int a, float b, float c, float d, float e) {
    extern int D_0030A418[];
    extern float D_0030A41C[], D_0030A420[], D_0030A424[], D_0030A428[];
    D_0030A418[0] = a;
    D_0030A41C[0] = b;
    D_0030A420[0] = c;
    D_0030A424[0] = d;
    D_0030A428[0] = e;
}

typedef struct { float x, y, z, w; } Vec4_160050;
extern Vec4_160050 D_00301B30;
extern Vec4_160050 D_00301BB0;
extern float D_00301B44[];
extern float D_00301BD0[];

static inline void set_160050(Vec4_160050 *v, float x, float y, float z, float w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}

void func_00160050(void) {
    Vec4_160050 a, b;

    set_160050(&a, D_00301B30.x, D_00301B30.y, D_00301B30.z, D_00301B30.w);
    set_160050(&b, D_00301B30.x, D_00301B30.y, D_00301B30.z, D_00301B30.w);
    a.y = D_00301B44[0];
    b.y = D_00301B44[0];
    D_00301BB0.y += (D_00301B44[0] - D_00301B30.y) * 0.04f;
}

void func_0015FF90(void) {
    void func_00163350(Vec4_160050 *, Vec4_160050 *, Vec4_160050 *);
    Vec4_160050 a, b;

    set_160050(&a, D_00301B30.x, D_00301B30.y, D_00301B30.z, D_00301B30.w);
    set_160050(&b, D_00301B30.x, D_00301B30.y, D_00301B30.z, D_00301B30.w);
    a.y = D_00301B44[0] + D_00301BD0[0] + 10.0f;
    b.y = D_00301B44[0];
    func_00163350(&a, &b, &b);
    D_00301BB0.y += (b.y + D_00301BD0[0] - D_00301B30.y) * 0.01f;
}
