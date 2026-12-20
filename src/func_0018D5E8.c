#include "common.h"

extern s32 D_0030D910[];
extern u8 D_0030DA10[];
extern u32 D_0030DA60[];

s32 func_0018D5E8(s32 arg0) {
    u32 i;
    s32 r;
    for (i = 0; i < D_0030DA60[0]; i++) {
        if (arg0 == D_0030D910[i]) {
            r = 0;
            if (D_0030DA10[i]) r = 1;
            return r;
        }
    }
    return 0;
}

extern void *func_00273E00(s32, s32, s32);
extern s32 D_0030DA68[];
void func_0018D948(s32 a) {
    u8 *p = func_00273E00(a, D_0030DA68[0], 0xF0);
    s32 *q = (s32 *)(p + 0xE0);
    f32 *f = (f32 *)(p + 0xE4);
    *q = 0;
    *f = -1.0f;
}

extern s32 func_0022BEE8(void);
extern void func_0025E7B0(void *, f32);
extern void func_00260968(void);
void func_0018B730(u8 *arg0) {
    s32 t;
    f32 v;
    func_00260968();
    t = func_0022BEE8();
    if (t == -1) {
        v = 0.0f;
    } else {
        if (t < -1 || t >= 3 || t <= 0) {
            func_0025E7B0(arg0 + 0x54, 0.0f);
            return;
        }
        v = 40.0f;
    }
    func_0025E7B0(arg0 + 0x54, v);
}
