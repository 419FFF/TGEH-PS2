#include "common.h"

typedef struct { f32 x, y, z, w; } V4_1F4;
typedef struct { f32 m[12]; V4_1F4 t; } M4_1F4;
typedef struct { f32 x, y, z; } V3_1F4;
typedef struct { char pad[0x10]; s32 attacker; char pad14[8]; f32 damage; char pad20[4]; u8 unk24; u8 unk25; s32 unk28; } Hit_1F4;
extern f32 D_002DAB30;
extern s32 D_002DAF28, D_002DAF2C, D_002DAF34;
extern f32 D_002DAF30;
extern char D_002F1C70[], D_002F1E00[], D_002F1E20[];
extern s32 D_00328C14;
extern M4_1F4 D_00328C90, D_00328CD0, D_00328D10;
extern u32 D_00346208[11];
extern u32 D_00346234, D_00346238;
void func_001F19A8(void);
void func_00275280(s32, void *);
void func_0028C0A0(V4_1F4 *);
s32 func_0024DD18(char *);
void func_0024D2C0(s32, s32);
s32 func_001C8008(char *);
void func_0028DF00(M4_1F4 *, f32, f32, f32);
void func_001F4048(M4_1F4 *, f32);
void func_001F1720(V4_1F4 *, V3_1F4 *);

static inline u32 rotl1F4(u32 x) { return (x << 3) | (x >> 29); }
static inline u32 rand1F4(void) {
    u32 v = rotl1F4(D_00346208[D_00346234] + D_00346208[D_00346238]);
    D_00346208[D_00346234] = v;
    if (--D_00346234 >= 11) D_00346234 = 10;
    if (--D_00346238 >= 11) D_00346238 = 10;
    return v;
}
static inline f32 frand1F4(void) {
    u32 i = (rand1F4() & 0x7FFFFF) | 0x3F800000;
    return *(f32 *)&i - 1.0f;
}

void func_001F43C8(s32 *arg0) {
    M4_1F4 rot;

    if (*arg0 != 0xC) {
        D_002DAF28 = 0;
        D_002DAF30 = 0.0f;
        D_002DAF2C = 0;
    } else {
        D_002DAF30 += D_002DAB30;
        if (D_002DAF28 == 0 && D_002DAF30 > 0.5f) {
            V4_1F4 dir;
            func_00275280(*(s32 *)(D_0031BEB4.unk0 + 0x2C), &D_00328CD0);
            dir.x = D_00328D10.t.x - D_00328C90.t.x;
            dir.y = 0.0f;
            dir.z = D_00328D10.t.z - D_00328C90.t.z;
            dir.w = 0.0f;
            func_0028C0A0(&dir);
            D_00328CD0.t.x += frand1F4() * 200.0f - 100.0f + dir.x * 200.0f;
            D_00328CD0.t.z += frand1F4() * 200.0f - 100.0f + dir.z * 200.0f;
            D_002DAF28 = 1;
        }
        if (D_002DAF30 > 0.6f && D_002DAF2C == 0) {
            func_0024D2C0(func_0024DD18(D_002F1E00), 0);
            D_002DAF34 = 1;
            D_002DAF2C = 1;
        }
        if (D_002DAF30 > 1.2f) {
            if (D_002DAF2C != 0) {
                M4_1F4 m;
                func_0024D2C0(func_0024DD18(D_002F1E20), 0);
                func_00275280(*(s32 *)(D_0031BEB4.unk0 + 0x2C), &m);
                if (__builtin_fabsf(m.t.x - D_00328CD0.t.x) < 50.0f && __builtin_fabsf(m.t.z - D_00328CD0.t.z) < 50.0f) {
                    Hit_1F4 *hit = (Hit_1F4 *)(D_0031BEB4.unk0 + 0x150);
                    if (hit->unk25 == 0) {
                        hit->damage = 1.0f;
                        hit->attacker = D_00328C14;
                        hit->unk24 = 1;
                        hit->unk28 = 0;
                    }
                }
            }
            D_002DAF28 = 0;
            D_002DAF30 = 0.5f;
            D_002DAF2C = 0;
        }
    }
    func_001F19A8();
    if (D_002DAF2C != 0) {
        V3_1F4 pos;
        func_00275280(*(s32 *)(func_001C8008(D_002F1C70) + 0x2C), &D_00328D10);
        func_00275280(*(s32 *)(D_0031BEB4.unk0 + 0x2C), &D_00328C90);
        func_0028DF00(&rot, 0.0f, frand1F4() * 2.0f * 3.14159265f, 0.0f);
        func_001F4048(&rot, 0.6f);
        rot.t.x = D_00328CD0.t.x;
        rot.t.y = D_00328D10.t.y + 672.0f + 300.0f;
        rot.t.z = D_00328CD0.t.z;
        rot.t.w = 1.0f;
        pos.x = D_00328CD0.t.x;
        pos.y = D_00328D10.t.y;
        pos.z = D_00328CD0.t.z;
        func_001F1720(&rot.t, &pos);
    }
}
