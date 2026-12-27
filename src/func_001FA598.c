#include "common.h"

typedef struct {
    s32 state; f32 timer; u8 pad8[0x60 - 8]; f32 pos[3]; u8 pad6C[0xB4 - 0x6C]; f32 unkB4; f32 unkB8;
    u8 padBC[0xC4 - 0xBC]; f32 unkC4; f32 unkC8; u8 padCC[0xB70 - 0xCC]; s32 delay; u8 padB74[0xE60 - 0xB74];
    s32 active; u8 padE64[0xE78 - 0xE64]; s32 sndE78; s32 sndE7C; u8 padE80[0x1174 - 0xE80]; f32 unk1174;
} Game1FA598;
typedef struct { u8 pad0[0x1064]; u8 lives; } Save1FA598;
extern Game1FA598 D_00328EC0;
extern Save1FA598 D_00324528;
extern f32 D_002DB028[];
extern u32 D_00346208[];
extern u32 D_00346234, D_00346238;
void func_0024D2C0(s32, s32);
void func_001F9EA8(f32 *, f32);
void func_001D2608(s32);

static inline u32 rand1FA598(void)
{
    u32 x = D_00346208[D_00346234] + D_00346208[D_00346238];
    x = D_00346208[D_00346234] = (x << 3) | (x >> 29);
    if (--D_00346234 > 10) D_00346234 = 10;
    if (--D_00346238 > 10) D_00346238 = 10;
    return x;
}

void func_001FA598(void)
{
    if (D_00328EC0.delay == 0) {
        if (D_00324528.lives != 0) {
            func_0024D2C0(D_00328EC0.sndE78, 0);
            func_001F9EA8(D_00328EC0.pos, 500.0f);
            D_00328EC0.active = 0;
            D_00328EC0.unk1174 = D_002DB028[rand1FA598() & 7];
            func_001D2608(D_00324528.lives - 1);
            if (D_00324528.lives != 0) {
                D_00328EC0.delay = 0x4B;
                D_00328EC0.unkC4 = D_00328EC0.unkB4;
                D_00328EC0.unkC8 = D_00328EC0.unkB8;
            } else {
                func_0024D2C0(D_00328EC0.sndE7C, 0);
                D_00328EC0.state = 0xB;
                D_00328EC0.timer = 0.0f;
                D_00328EC0.active = 0;
            }
        }
    }
}
