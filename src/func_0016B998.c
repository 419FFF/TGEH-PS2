#include "common.h"

typedef struct { u8 pad[0x2A]; u16 lock; } Tex_B998;
extern f32 D_003436FC, D_0030A438, D_0030A43C, D_0030A440, D_0030A444;
extern s32 D_0030A448, D_00327A8C;
extern Tex_B998 *D_0030A454, *D_0030A458;
extern u8 D_00324528[];
extern char D_002EA218[], D_002EA220[], D_002EA230[], D_002EA238[];
void func_0016B450(f32 *, f32 *, f32 *, f32 *);
char *func_001E1720(char *);
s32 func_00262A00(void *, s32);
void func_002693B0(s32);
void func_002693D0(f32, f32, f32, f32);
void func_00269400(f32, f32);
void func_00269420(f32, f32, f32, f32);
void func_00269448(s32, s32, s32, s32);
void func_00269470(s32, s32);
void func_002695A8(f32);
void func_002695B8(f32);
void func_002695D0(f32, f32);
void func_0026AB40(char *, ...);
f32 func_0026ABA0(char *);
void func_00297F38(s32, s32);
void func_00298840(void);
void func_002AAA48(s32 *);
f32 func_002BCF28(f32);
void *func_002C5700(void *, s32, u32);
s32 func_002C6228(char *, const char *, ...);

void func_0016B998(void) {
    f32 color[4];
    f32 rect[4];
    f32 uv[2][2];
    s32 state[21];
    s32 state2[21];
    f32 t[6];
    char name[32];
    f32 mix, fade, glow;
    s32 i, j, k, count, total;
    u8 *save;

    k = 1; k = 2; k = 3; k = 4; k = 5; k = 6; k = 7; k = 8; k = 9; k = 10; k = 11; k = 12;
    mix = (D_0030A440 * D_003436FC + D_0030A444 * (1.0f - D_003436FC));
    t[0] = (D_0030A438 * D_003436FC + D_0030A43C * (1.0f - D_003436FC)) / 30.0f;
    mix /= 40.0f;
    for (j = 1; j < 6; j++)
        t[j] = t[j - 1] - 0.1f;
    for (j = 0; j < 6; j++) {
        if (t[j] > 1.0f)
            t[j] = 1.0f;
        if (t[j] < 0.0f)
            t[j] = 0.0f;
        t[j] = 1.0f - (1.0f - t[j]) * (1.0f - t[j]);
    }
    func_002C5700(state, 0, sizeof(state));
    state[0] = 1;
    state[1] = 1;
    state[2] = func_00262A00(D_0030A454, 0);
    state[6] = 3;
    state[10] = 4;
    state[11] = 5;
    state[12] = 0;
    state[18] = 6;
    state[17] = 0;
    state[19] = 2;
    func_002AAA48(state);
    color[0] = 1.0f;
    color[1] = 1.0f;
    color[2] = 1.0f;
    color[3] = 1.0f;
    uv[0][0] = 180.0f / 255.0f;
    uv[0][1] = 0.0f;
    uv[1][0] = 216.0f / 255.0f;
    uv[1][1] = 63.0f / 255.0f;
    rect[0] = 60.0f;
    rect[1] = 30.0f;
    rect[2] = rect[0] + 64.0f;
    rect[3] = rect[1] + 64.0f;
    for (j = 0; j < 6; j++) {
        func_00297F38(8, 3);
        rect[0] = 60.0f - (1.0f - t[j]) * 120.0f;
        rect[1] = j * 60.0f + 50.0f;
        rect[2] = rect[0] + 30.0f;
        rect[3] = rect[1] + 40.0f;
        func_0016B450(color, rect, uv[0], uv[1]);
        func_00298840();
    }
    D_0030A454->lock--;
    fade = mix;
    if (mix > 1.0f)
        fade = 1.0f;
    color[3] = 0.0f;
    if (mix > 1.0f) {
        glow = mix - 1.0f;
        color[3] = glow - 1.5f;
        if (color[3] < 0.0f)
            color[3] = 0.0f;
        if (color[3] > 1.0f) {
            D_0030A448 = 1;
            color[3] = 1.0f;
        }
        if (glow > 1.0f)
            glow = 1.0f;
        glow *= glow;
        mix = 0.4f;
        fade = 1.0f - glow;
    } else {
        glow = color[3];
        mix -= 0.5f;
        mix *= 2.0f;
        if (mix < glow)
            mix += 1.0f;
        else
            mix = (1.0f - mix) * 0.6f + 0.4f;
    }
    count = 1;
    total = 0;
    fade = (1.0f - fade) * 0.6f + 0.4f;
    func_00269420(1.0f, 1.0f, 1.0f, fade);
    func_002693D0(0.0f, 0.0f, 640.0f, 480.0f);
    func_002693B0(D_00327A8C);
    func_00269448(0, 0, 1, 0);
    func_00269470(4, 5);
    func_002695A8(1.0f);
    func_002695B8(1.0f);
    func_002695D0(2.0f, 2.0f);
    save = D_00324528;
    for (i = 0; i < 6; i++) {
        f32 frac;
        for (j = 0; j < 8; j++)
            count += (*(u16 *)(save + i * 0x2B4 + 0x2BE) >> j) & 1;
        k = 8;
        if (i == 0)
            k = 5;
        total += count;
        frac = (f32)count / (f32)k;
        func_00269420((1.0f - frac) * 0.8f + 0.2f, frac * 0.8f + 0.2f, 0.2f, t[i] * (fade * fade));
        func_002C6228(name, D_002EA218, count, k);
        count = 0;
        func_00269400((1.0f - t[i]) * 120.0f + 540.0f, i * 60.0f + 50.0f);
        func_0026AB40(name);
        func_002C6228(name, D_002EA220, i);
        func_00269400(120.0f, i * 60.0f + 50.0f - (1.0f - t[i]) * 320.0f);
        func_0026AB40(func_001E1720(name));
    }
    total = func_002BCF28((f32)total / 45.0f * 100.0f);
    func_00269420(1.0f, 1.0f, 1.0f, 1.0f);
    func_00269448(1, 1, 1, 0);
    func_002695A8(mix * 5.0f);
    func_002695B8(mix * 5.0f);
    func_00269400(320.0f, glow * 180.0f + 240.0f);
    func_0026AB40(D_002EA230, total);
    func_002C5700(state2, 0, sizeof(state2));
    state2[0] = 2;
    state2[1] = 2;
    state2[2] = func_00262A00(D_0030A458, 0);
    state2[6] = 3;
    state2[10] = 4;
    state2[11] = 5;
    state2[12] = 0;
    state2[18] = 6;
    state2[17] = 0;
    state2[19] = 2;
    func_002AAA48(state2);
    func_00297F38(8, 7);
    color[0] = 1.0f;
    color[1] = 1.0f;
    color[2] = 1.0f;
    uv[0][0] = 0.0f;
    uv[0][1] = 0.0f;
    uv[1][0] = 0.25f;
    uv[1][1] = 0.25f;
    rect[0] = 570.0f;
    rect[1] = 420.0f;
    rect[2] = 600.0f;
    rect[3] = 450.0f;
    func_0016B450(color, rect, uv[0], uv[1]);
    func_00298840();
    D_0030A458->lock--;
    func_00269420(1.0f, 1.0f, 1.0f, color[3]);
    func_00269448(0, 1, 1, 0);
    func_002695A8(0.7f);
    func_002695B8(0.7f);
    func_00269400(560.0f - func_0026ABA0(func_001E1720(D_002EA238)), 435.0f);
    func_0026AB40(func_001E1720(D_002EA238));
}
