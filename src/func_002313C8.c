#include "common.h"

extern s32 D_00338578[];
extern s32 D_0033857C[];
extern s32 D_003385A8[];
void func_002C5700(void *, s32, s32);
void func_002780F8(void *, s32);
void func_00230FD0(f32, f32, f32, f32, void *);
s32 func_002310F8(void);
s32 func_00231168(s32);
void func_00174F20(void);
void func_00278128(void);
s32 func_00174E08(void);
void func_00231098(s32);
s32 func_00174E20(void);
void func_00174DF0();
void func_00174E60(void);

static inline void restore(s32 old) {
    if (D_0033857C[0] != old) {
        func_00174DF0();
    }
}

void func_002313C8(void) {
    f32 color[4];

    func_002C5700(color, 0, 0x10);
    color[3] = 1.0f;
    func_002780F8(color, 0);
    if (D_00338578[0] == 0) {
        func_00230FD0(0.0f, 0.0f, 640.0f, 480.0f, D_003385A8);
        if (func_002310F8() == 1 || func_00231168(0x1D4C) == 1) {
            D_0033857C[0] = 1;
        }
    }
    func_00174F20();
    func_00278128();
    if (func_00174E08() == 1) {
        func_00231098(D_0033857C[0]);
    } else if (!func_00174E20()) {
        restore(D_00338578[0]);
    }
    func_00174E60();
}
