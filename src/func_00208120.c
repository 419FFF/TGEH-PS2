#include "common.h"

typedef struct { f32 v; char pad4[0x14]; } Axis208120;
typedef struct { char pad0[0x10]; Axis208120 *axis; } Pad208120;
typedef struct { char pad0[0x1D2C]; f32 x, y, z; } S208120;
extern Pad208120 *D_0031BEC4;
extern s32 D_003279B8, D_003279BC;
extern S208120 D_0032AD40;
f32 func_0028BF30(f32 *);
void func_0028C328(f32 *, f32);
void func_0028BA40(f32 *, f32 *);
static inline void set208120(f32 *d, f32 x, f32 y, f32 z) { d[0] = x; d[1] = y; d[2] = z; }

void func_00208120(void) {
    f32 v[3];
    f32 len;

    set208120(v, D_0031BEC4->axis[D_003279B8].v, -D_0031BEC4->axis[D_003279BC].v, 0.0f);
    len = func_0028BF30(v);
    if (len < 0.0001f) {
        set208120(v, 0.0f, 0.0f, 0.0f);
        return;
    }
    func_0028C328(v, len * 10.0f * len);
    func_0028BA40(&D_0032AD40.x, v);
    if (D_0032AD40.x < 32.0f) D_0032AD40.x = 32.0f;
    if (D_0032AD40.x > 608.0f) D_0032AD40.x = 608.0f;
    if (D_0032AD40.y < 32.0f) D_0032AD40.y = 32.0f;
    if (D_0032AD40.y > 448.0f) D_0032AD40.y = 448.0f;
}
