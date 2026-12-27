#include "common.h"

extern char *D_00328C14[];
extern f32 D_00328C20[4];
extern s32 D_00327A88[];
void func_00275300(void *, f32 **);
void func_0028BAC8(f32 *, f32 *, f32 *);
void func_0028C328(f32 *, f32);
void func_0028E6D8(f32 *, f32 *, f32 *, f32);
void func_0028E660(f32 *);
void func_00274ED8(s32, f32 *, s32);

void func_001F65E0(void) {
    f32 m[16];
    f32 t[4];
    f32 v[4];
    f32 *pa;
    f32 *pb;
    f32 limit;

    func_00275300(*(void **)(D_0031BEB4.unk0 + 0x2C), &pa);
    func_00275300(*(void **)(D_00328C14[0] + 0x2C), &pb);
    func_0028BAC8(v, pa + 12, pb + 12);
    func_0028C328(v, 0.5f);
    v[1] += 200.0f;
    if (pa[12] < pb[12]) {
        t[0] = pa[12] - 900.0f;
    } else {
        t[0] = pb[12] - 900.0f;
    }
    t[1] = v[1] + 100.0f;
    t[2] = pa[14] * 1.1f + pb[14] * -0.1f;
    limit = D_00328C20[0] - 1800.0f;
    if (limit < t[2]) {
        t[2] = limit;
    }
    func_0028E6D8(m, t, v, 0.0f);
    m[12] = t[0];
    m[13] = t[1];
    m[14] = t[2];
    func_0028E660(m);
    m[15] = 1.0f;
    func_00274ED8(D_00327A88[0], m, 1);
}
