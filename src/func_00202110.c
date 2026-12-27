#include "common.h"

typedef struct { f32 x, y; s32 pad8, padC; s32 score; f32 pulse; s32 on; } Popup202;
typedef struct { char pad0[0x98]; s32 score; char pad9C[0x67C - 0x9C]; Popup202 popup[8]; } Hud202;
extern Hud202 D_0032A190;
extern s32 D_0031BF20;
extern char D_002F32F0[];
extern char D_002F32F8[];
extern void func_001CEA88(f32);
extern void func_00269420(f32, f32, f32, f32);
extern void func_00269400(f32, f32);
extern void func_0026AB40();
extern char *func_001E1720(char *);

void func_00202110(void)
{
    s32 i;

    if (D_0031BF20 != 2) {
        func_001CEA88(1.7f);
        for (i = 0; i < 8; i++) {
            if (D_0032A190.popup[i].on != 0) {
                f32 f = D_0032A190.popup[i].pulse + 0.5f;
                func_00269420(f, f, f, f);
                func_00269400(D_0032A190.popup[i].x, D_0032A190.popup[i].y);
                func_0026AB40(D_002F32F0, D_0032A190.popup[i].score);
            }
        }
        func_00269420(1.0f, 1.0f, 1.0f, 1.0f);
        func_00269400(320.0f, 70.0f);
        func_0026AB40(func_001E1720(D_002F32F8));
        func_00269400(320.0f, 110.0f);
        func_0026AB40(D_002F32F0, D_0032A190.score);
    }
}
