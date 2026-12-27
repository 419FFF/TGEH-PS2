#include "common.h"

#define F(p,t,o) (*(t *)((s8 *)(p) + (o)))
extern void func_0025E7B0(void *, f32);
extern void func_00260968();
extern f32 func_0028BD08(void *, void *);

void func_00185A30(void *a0, void *a1, void *a2) {
    f32 t;
    void *q;
    func_00260968();
    q = F(a0, void *, 0x17C);
    t = func_0028BD08((s8 *)q + 4, (s8 *)a2 + 0x30);
    if (F(a2, f32, 0x34) > -1200.0f) {
        func_0025E7B0((s8 *)a0 + 0x54, 0.0f);
        do { } while (0);
    } else {
        func_0025E7B0((s8 *)a0 + 0x54, t * 4.0f);
    }
    F(q, f32, 4) = (f32) F(a2, f32, 0x30);
    F(q, f32, 8) = (f32) F(a2, f32, 0x34);
    F(q, f32, 0xC) = (f32) F(a2, f32, 0x38);
}
