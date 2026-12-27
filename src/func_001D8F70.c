#include "common.h"

extern s32 D_0031BF20;
extern char *D_003270B4;
extern char *D_003270B8;
extern char D_003270C0[];
extern char D_003270D0[];
extern f32 D_003270E0;
extern f32 D_003270E4;
extern s32 D_003270E8;
void func_0028C990(void *);
void func_0028DE50(void *, f32);
void func_0028BB50(void *, void *);
void func_0028D020(void *, void *);
void func_0028BA40(void *, void *);
void func_00274ED8(void *, void *, s32);

typedef struct { f32 m[4][4]; } Mtx_1D8F70 __attribute__((aligned(16)));

static inline s32 floor_1D8F70(f32 x) {
    s32 i = *(s32 *)&x;
    s32 shift = 0x9D - (((u32)i >> 23) & 0xFF);
    s32 m = (i & 0x7FFFFF) << 7;
    s32 r;
    if ((u32)shift >= 32) shift = 31;
    r = m + 0x40000000;
    if (x < 0.0f) return -r >> shift;
    return r >> shift;
}

void func_001D8F70(void) {
    Mtx_1D8F70 rot;
    Mtx_1D8F70 hand;
    f32 minutes;
    f32 hours;

    if (D_003270E8 != 0 && D_0031BF20 == 1) {
        D_003270E0 += D_003270E4 / 25.0f;
        minutes = floor_1D8F70(D_003270E0 / 60.0f);
        minutes = D_003270E0 - minutes * 60.0f;
        hours = floor_1D8F70(D_003270E0 / 720.0f);
        hours = D_003270E0 / 60.0f - hours * 12.0f;
        func_0028C990(&rot);
        func_0028DE50(&rot, (minutes + 30.0f) * 3.1415927f * 2.0f / 60.0f);
        func_0028C990(&hand);
        func_0028BB50(hand.m[3], D_003270B4 + 0xC0);
        func_0028D020(&hand, &rot);
        func_0028BA40(hand.m[3], D_003270B4 + 0xC0);
        func_0028BA40(hand.m[3], D_003270C0);
        func_00274ED8(D_003270B4, &hand, 0);
        func_0028C990(&rot);
        func_0028DE50(&rot, (hours + 6.0f) * 3.1415927f * 2.0f / 12.0f);
        func_0028C990(&hand);
        func_0028BB50(hand.m[3], D_003270B8 + 0xC0);
        func_0028D020(&hand, &rot);
        func_0028BA40(hand.m[3], D_003270B8 + 0xC0);
        func_0028BA40(hand.m[3], D_003270D0);
        func_00274ED8(D_003270B8, &hand, 0);
    }
}
