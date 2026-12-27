#include "common.h"

typedef struct {
    char *unk0;
    s32 unk4;
    char pad8[0x1C44 - 8];
    s32 unk1C44;
    char pad1C48[0x1CDC - 0x1C48];
    s32 unk1CDC;
    char pad1CE0[4];
    f32 unk1CE4;
    s32 unk1CE8;
    s32 unk1CEC;
} S_D_0032AD40;
extern S_D_0032AD40 D_0032AD40;
extern s32 D_0032AD30;
extern f32 D_0032CAD0[];
extern f32 D_0032CAE0[];
extern char D_002F34C8[];
void func_00204398(void);
void func_00275280(s32, f32 *);
void func_0028D7F8(f32 *, f32 *);
void func_002041A0(f32 *);
s32 func_00207CB8(f32 *);
f32 func_00209148(f32, f32, f32);
f32 func_0028BD08(f32 *, f32 *);
s32 func_0024DC88(s32, char *);
void func_0024D2C0(s32, s32);

void func_00204408(void) {
    f32 matrix[16] __attribute__((aligned(16)));
    f32 target[4] __attribute__((aligned(16)));

    func_00204398();
    D_0032AD40.unk1C44 = 1;
    if (D_0032AD40.unk1CEC == 0) {
        func_00275280(*(s32 *)(D_0032AD40.unk0 + 0x2C), matrix);
        switch (D_0032AD40.unk1CE8) {
        case 0:
            D_0032AD40.unk1CE8 = 1;
            target[0] = D_0032CAD0[0];
            target[1] = D_0032CAD0[1];
            target[2] = D_0032CAD0[2];
            func_0028D7F8(target, matrix);
            func_002041A0(target);
            D_0032AD40.unk1CDC = 0;
            D_0032AD30 = 1;
            D_0032AD40.unk1CE4 = 0.0f;
            break;
        case 1:
            if (func_00207CB8(target)) {
                D_0032AD40.unk1CE4 = func_00209148(target[0], target[1], target[2]);
                D_0032AD30 = 0;
                if (func_0028BD08(target, D_0032CAE0) < 1.5f) {
                    D_0032AD40.unk1CE4 = 0.99f;
                    D_0032AD40.unk1CEC = 1;
                }
            } else {
                f32 offset[4] __attribute__((aligned(16)));
                D_0032AD30 = 1;
                func_0024D2C0(func_0024DC88(D_0032AD40.unk4, D_002F34C8), 0);
                D_0032AD40.unk1CE4 = 0.0f;
                offset[0] = D_0032CAD0[0];
                offset[1] = D_0032CAD0[1];
                offset[2] = D_0032CAD0[2];
                func_0028D7F8(offset, matrix);
                func_002041A0(offset);
            }
            break;
        }
    }
}
