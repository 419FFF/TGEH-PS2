#include "common.h"

typedef struct { f32 x, y, z, w; } EarVec;
typedef struct {
    u8 unk0[4]; f32 time; u8 unk8[0x94 - 8];
    f32 targetY, targetX, currentY, currentX, currentZ, stickX, stickY;
    u8 unkB0[4];
    f32 leanX, leanY, leanZ, lastLeanX, baseX, baseY;
    u8 unkCC[0xE8 - 0xCC];
    s32 sound;
    f32 leftEar, rightEar;
    u8 unkF4[0xB70 - 0xF4];
    s32 timer;
    u8 unkB74[0xE50 - 0xB74];
    EarVec listener;
    s32 controllable;
    f32 volume;
    u8 unkE68[0x1174 - 0xE68];
    f32 wobble;
    u8 unk1178[0x1200 - 0x1178];
    u8 *ears[6];
} EarState;
typedef struct { u8 unk0[0x10]; u8 *values; } EarPad;
extern EarState D_00328EC0;
extern u8 D_0032558C[];
extern EarPad *D_0031BEC4;
extern s32 D_003279B8;
extern s32 D_003279BC;
f32 func_0028B230(f32);
f32 func_0028AFE8(f32);
f32 func_0028B798(f32, f32);
f32 func_0028BD08(f32 *, EarVec *);
void func_00275358(u8 *, f32 *);
void func_002750E0(u8 *, f32 *);
void func_00275280(u8 *, f32 *);
void func_00115408(f32 *, u8 *, EarVec *, f32);
void func_0024DC68(s32, f32);
void func_0024DC30(s32, f32);

void func_001FBAA0(void) {
    f32 mtx[16];
    EarVec axis;
    f32 volume;

    D_00328EC0.lastLeanX = D_00328EC0.leanX;
    if (D_0032558C[0] == 0) {
        D_00328EC0.leftEar = (func_0028B230(D_00328EC0.time * 4.0f) + 1.0f) * 0.5f;
        D_00328EC0.rightEar = (func_0028B230(D_00328EC0.time * 6.0f) + 1.0f) * 0.5f;
    } else {
        if (D_00328EC0.timer > 0) {
            D_00328EC0.timer--;
        }
        if (D_00328EC0.timer == 25) {
            D_00328EC0.targetX = 0.0f;
            D_00328EC0.controllable = 1;
            D_00328EC0.currentX = 0.0f;
            D_00328EC0.targetY = 0.0f;
            D_00328EC0.currentY = 0.0f;
        }
        if (D_00328EC0.timer > 25) {
            f32 t = (75.0f - D_00328EC0.timer) / 50.0f;
            f32 angle = t * 6.2831855f;

            D_00328EC0.leftEar = (func_0028B230(angle) + 7.0f) * 0.125f;
            D_00328EC0.rightEar = (func_0028B230(angle) + 7.0f) * 0.125f;
            D_00328EC0.leanX = D_00328EC0.baseX + func_0028AFE8(t * 25.132742f) * 0.02f * (1.0f - t);
            D_00328EC0.leanY = D_00328EC0.baseY - (1.0f - func_0028B230(angle)) * 0.1f;
            D_00328EC0.currentY = D_00328EC0.wobble * func_0028AFE8(angle) * 0.3f;
            D_00328EC0.currentX = D_00328EC0.wobble * 2.0f * 3.1415927f * t;
            D_00328EC0.currentZ = D_00328EC0.wobble * func_0028AFE8(angle) * 0.3f;
        } else {
            D_00328EC0.rightEar = D_00328EC0.leftEar = 1.0f;
            if (D_00328EC0.controllable != 0) {
                D_00328EC0.leanZ = 0.0f;
                if (*(f32 *)(D_0031BEC4->values + D_003279B8 * 0x18) != D_00328EC0.leanZ ||
                    *(f32 *)(D_0031BEC4->values + D_003279BC * 0x18) != D_00328EC0.leanZ) {
                    D_00328EC0.leanX += (D_00328EC0.stickX - D_00328EC0.leanX) * 0.07f;
                    D_00328EC0.leanY += (D_00328EC0.stickY - D_00328EC0.leanY) * 0.07f;
                } else {
                    D_00328EC0.leanX += (D_00328EC0.stickX - D_00328EC0.leanX) * 0.07f * __builtin_fabsf(D_00328EC0.stickX);
                    D_00328EC0.leanY += (D_00328EC0.stickY - D_00328EC0.leanY) * 0.07f * __builtin_fabsf(D_00328EC0.stickY);
                }
                {
                    f32 x = D_00328EC0.stickX * 4400.0f;
                    f32 y = D_00328EC0.stickY * 3300.0f;

                    D_00328EC0.targetX = func_0028B798(x, 10000.0f);
                    D_00328EC0.targetY = -func_0028B798(y, 10000.0f);
                }
                D_00328EC0.currentY += (D_00328EC0.targetY - D_00328EC0.currentY) * 0.3f;
                D_00328EC0.currentX += (D_00328EC0.targetX - D_00328EC0.currentX) * 0.3f;
                D_00328EC0.currentZ = (D_00328EC0.leanX - D_00328EC0.lastLeanX) * -8.0f;
            }
        }
    }
    axis.x = 0.0f;
    axis.y = 1.0f;
    axis.z = 0.0f;
    func_00275358(D_00328EC0.ears[0], mtx);
    func_00115408(mtx, D_00328EC0.ears[0] + 0xC0, &axis, D_00328EC0.leftEar);
    func_002750E0(D_00328EC0.ears[0], mtx);
    func_00115408(mtx, D_00328EC0.ears[0] + 0xC0, &axis, -D_00328EC0.leftEar * 0.33f);
    func_002750E0(D_00328EC0.ears[1], mtx);
    func_00115408(mtx, D_00328EC0.ears[0] + 0xC0, &axis, -D_00328EC0.leftEar * 0.66f);
    func_002750E0(D_00328EC0.ears[2], mtx);
    axis.y = 0.0f;
    axis.z = 1.0f;
    func_00275358(D_00328EC0.ears[3], mtx);
    func_00115408(mtx, D_00328EC0.ears[3] + 0xC0, &axis, D_00328EC0.rightEar);
    func_002750E0(D_00328EC0.ears[3], mtx);
    func_00115408(mtx, D_00328EC0.ears[3] + 0xC0, &axis, -D_00328EC0.rightEar * 0.33f);
    func_002750E0(D_00328EC0.ears[4], mtx);
    func_00115408(mtx, D_00328EC0.ears[3] + 0xC0, &axis, -D_00328EC0.rightEar * 0.66f);
    func_002750E0(D_00328EC0.ears[5], mtx);
    func_00275280(D_00328EC0.ears[0], mtx);
    volume = 1.0f - func_0028BD08(&mtx[12], &D_00328EC0.listener) / 6000.0f;
    if (volume < 0.0f) {
        volume = 0.0f;
    }
    if (volume > 1.0f) {
        volume = 1.0f;
    }
    func_0024DC68(D_00328EC0.sound, volume * 0.7f * D_00328EC0.volume);
    func_0024DC30(D_00328EC0.sound, D_00328EC0.leftEar);
}
