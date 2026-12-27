#include "common.h"

typedef struct { u8 pad0[0xE4]; f32 fovX, fovY; } Cam;
typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { f32 x, y; } Vec2f;
typedef struct { f32 value; u8 pad4[0xC]; s16 button; u8 pad12[6]; } PadVal;
typedef struct { u8 pad0[0x10]; PadVal *values; } Pad;
typedef struct { u8 pad0[0x110]; s32 *unk110; } Player;
extern f32 D_0031BDAC, D_00302170, D_0030215C, D_00302160;
extern char D_002D9DC0[], D_002D9DD8[], D_002D9DF0[];
extern void *D_003020DC;
extern Cam *D_00327A88;
extern Vec2f D_003020E0;
extern s32 D_00302184, D_003020C0, D_003255A0, D_003279B8, D_003279BC, D_00327A1C;
extern Pad *D_0031BEC4;
extern char D_0032A150[];
s32 func_0024E710(void);
void func_0024A970(char *, char *, char *);
void func_00275280(void *, f32 *);
void func_00275300(void *, f32 **);
void func_0028C328(Vec4 *, f32);
void func_0028D7F8(Vec4 *, f32 *);
s32 func_001CD608(void);
void func_00274ED8(void *, void *, s32);
s32 func_001E8CB0(s32);
void func_0028C990(f32 *);
void func_0028DDA0(f32 *, f32);
void func_0028DCF0(f32 *, f32);
void func_0028C9E8(f32 *, f32 *, f32 *);
s32 func_001CA358(void);
void func_0028BC78(Vec2f *);
void func_00165B70(s32, s32, Vec4 *, Vec4 *);
s32 func_001E9030(void);
void func_0015EC50(s32);

static inline f32 Abs(f32 v) {
    return v >= 0.0f ? v : -v;
}

static inline void Turn(f32 px, f32 py) {
    D_00302160 -= py * 0.05f;
    D_0030215C += px * 0.05f;
    if (D_00302160 < -0.69813174f) {
        D_00302160 = -0.69813174f;
    }
    if (D_00302160 > 0.8726647f) {
        D_00302160 = 0.8726647f;
    }
}

void func_00165C08(void) {
    f32 mtx[16];
    f32 yaw[16];
    f32 pitch[16];
    Vec4 origin;
    Vec4 screen;
    f32 *trans;
    Cam *cam;
    f32 *row;

    if (D_0031BDAC > D_00302170) {
        if (!func_0024E710()) {
            func_0024A970(D_002D9DC0, D_002D9DD8, D_002D9DF0);
            D_00302170 = D_0031BDAC + 8.0f;
        } else {
            D_00302170 = D_0031BDAC + 3.0f;
        }
    }
    cam = D_00327A88;
    func_00275280(D_003020DC, mtx);
    func_00275300(D_00327A88, &trans);
    row = trans + 12;
    origin.x = row[0];
    origin.y = row[1];
    origin.z = row[2];
    origin.w = row[3];
    screen.x = (mtx[12] + D_003020E0.x) / (cam->fovX * 320.0f);
    screen.y = -(mtx[13] + D_003020E0.y) / (cam->fovY * 240.0f);
    screen.z = 1.0f;
    screen.w = 1.0f;
    func_0028C328(&screen, 10000.0f);
    func_0028D7F8(&screen, trans);
    if (D_00302184 != 0) {
        if (func_001CD608()) {
            f32 sx = D_0031BEC4->values[D_003279B8].value;
            f32 sy = D_0031BEC4->values[D_003279BC].value;

            sx *= Abs(sx + sx);
            sy *= Abs(sy + sy);
            mtx[12] += sx * 20.0f;
            mtx[13] -= sy * 20.0f;
            if (mtx[12] < -280.0f) {
                mtx[12] = -280.0f;
                D_0030215C -= 0.05f;
            }
            if (mtx[12] > 280.0f) {
                mtx[12] = 280.0f;
                D_0030215C += 0.05f;
            }
            if (mtx[13] < -200.0f) {
                mtx[13] = -200.0f;
                D_00302160 -= 0.05f;
                if (D_00302160 < -0.69813174f) {
                    D_00302160 = -0.69813174f;
                }
            }
            if (mtx[13] > 200.0f) {
                mtx[13] = 200.0f;
                D_00302160 += 0.05f;
                if (D_00302160 > 0.8726647f) {
                    D_00302160 = 0.8726647f;
                }
            }
        }
        func_00274ED8(D_003020DC, mtx, 0);
    } else {
        Turn(D_0031BEC4->values[D_003279B8].value, D_0031BEC4->values[D_003279BC].value);
    }
    if (!func_001E8CB0(8)) {
        func_00275280(D_00327A88, mtx);
        func_0028C990(yaw);
        func_0028C990(pitch);
        func_0028DDA0(yaw, D_0030215C);
        func_0028DCF0(pitch, D_00302160);
        func_0028C9E8(mtx, pitch, yaw);
        func_00274ED8(D_00327A88, mtx, 0);
    } else {
        func_00274ED8(D_00327A88, D_0032A150, 0);
    }
    switch (*((Player *)D_0031BEB4.unk0)->unk110) {
    default:
        if (!func_001E8CB0(0xC)) {
            func_0015EC50(3);
        }
        break;
    case 2:
    case 3:
    case 16:
    case 17:
    case 18:
    case 19: {
        s32 aim = 1;

        if (D_003020C0 == 1) {
            if (!(func_001CA358() & 0x40)) {
                aim = 0;
            }
            if (!D_003255A0) {
                aim = 0;
            }
        } else {
            aim = 0;
        }
        if (aim) {
            D_00302170 = D_0031BDAC + 8.0f;
        }
        func_0028BC78(&D_003020E0);
        func_00165B70(aim, D_003020C0, &origin, &screen);
        if (D_0031BEC4->values[D_00327A1C].button && func_001E9030()) {
            if (func_001E8CB0(0xC)) {
                func_0015EC50(0x16);
            } else {
                func_0015EC50(3);
            }
        } else {
            s32 mode = D_003020C0;

            D_00302184 = 0;
            if (mode == 1 && (func_001CA358() & 0x40)) {
                D_00302184 = mode;
            }
        }
        break;
    }
    }
}
