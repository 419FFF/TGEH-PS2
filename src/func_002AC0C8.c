#include "common.h"

/* identical to func_0018C8F8 (matched), with its names changed by decompdecomp */
extern s32 D_002DF4E0[];
extern s32 D_002DF4E4[];
void func_002AC0C8(void) {
    D_002DF4E0[0] = 0;
    D_002DF4E4[0] = 0;
}

typedef struct { s32 id; s32 pad[3]; } E_0030D910;
extern E_0030D910 D_0030D910[];
extern u8 D_0030DA10[];
extern u32 D_0030DA60[];

s32 func_0018D5E8(s32 arg0) {
    u32 i;
    for (i = 0; i < D_0030DA60[0]; i++) {
        if (D_0030D910[i].id == arg0) {
            return D_0030DA10[i] != 0;
        }
    }
    return 0;
}

extern void *func_00273E00(s32, s32);
extern s32 D_0030DA68[];
void func_0018D948(void) {
    u8 *p = func_00273E00(D_0030DA68[0], 0xF0);
    *(s32 *)(p + 0xE0) = 0;
    *(f32 *)(p + 0xE4) = -1.0f;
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
    } else if (t >= -1 && t < 3 && t > 0) {
        v = 40.0f;
    } else {
        func_0025E7B0(arg0 + 0x54, 0.0f);
        return;
    }
    func_0025E7B0(arg0 + 0x54, v);
}
