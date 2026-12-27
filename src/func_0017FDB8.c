#include "common.h"

typedef struct { f32 v[4]; } V4_FDB8;
typedef struct { u8 pad0[0x2C]; f32 left; } Scr_FDB8;
extern V4_FDB8 D_002EB750, D_002EB760;
extern f32 D_0030D0E0[];
extern Scr_FDB8 D_0030D118;
void func_001778F0(void);
void func_00177960(f32 *, f32 *);
void func_00177D28(void);

void func_0017FDB8(s32 limit) {
    V4_FDB8 color = D_002EB750;
    V4_FDB8 rect = D_002EB760;
    f32 s = 1.0f;
    s32 i;

    func_001778F0();
    for (i = 0; i < 10; i++) {
        if (limit < 10 && i >= limit) {
            color.v[3] = 0.8f;
            s = 0.5f;
        }
        color.v[2] = s;
        color.v[1] = (i / 9.0f * 0.85f + 0.15f) * s;
        rect.v[0] = D_0030D118.left + i * 25;
        rect.v[2] = rect.v[0] + 20.0f;
        if (rect.v[0] < D_0030D0E0[0]) {
            rect.v[0] = D_0030D0E0[0];
        }
        if (rect.v[2] < D_0030D0E0[0]) {
            rect.v[2] = D_0030D0E0[0];
        }
        rect.v[1] = 240.0f;
        rect.v[3] = 241.0f;
        color.v[0] = s;
        func_00177960(color.v, rect.v);
        color.v[0] = s * 0.8f;
        rect.v[1] = 242.0f;
        rect.v[3] = 244.0f;
        func_00177960(color.v, rect.v);
        color.v[0] = s * 0.6f;
        rect.v[1] = 245.0f;
        rect.v[3] = 248.0f;
        func_00177960(color.v, rect.v);
        color.v[0] = s * 0.4f;
        rect.v[1] = 249.0f;
        rect.v[3] = 253.0f;
        func_00177960(color.v, rect.v);
        color.v[0] = s * 0.2f;
        rect.v[1] = 254.0f;
        rect.v[3] = 259.0f;
        func_00177960(color.v, rect.v);
    }
    func_00177D28();
}
