#include "common.h"

typedef struct {
    s32 obj;
    s32 unk4;
    s32 state;
    u8 padC[0x20];
    s32 anim;
} Entry_1F0868;
typedef struct {
    s32 unk0;
    s32 unk4;
    Entry_1F0868 e[3];
    u8 pad98[0x2C];
    s32 cur;
    s32 unkC8;
    u8 padCC[0x114 - 0xCC];
    f32 time;
    f32 t3;
    f32 t2;
    f32 t1;
} State_1F0868;
typedef struct {
    s32 sound;
    u32 state;
    u8 pad8[8];
    s32 anim10;
    s32 anim14;
    s32 anim18;
    s32 anim1C;
    s32 anim20;
    s32 anim24;
} Self_1F0868;
extern State_1F0868 D_00328AD0;
extern char D_002F1B38[];
extern char D_002F1B50[];
extern void func_001CE058(s32, s32, s32, s32, f32, f32);
extern s32 func_001CE448(s32);
extern f32 func_001CE968(s32);
extern void func_001EFD48(s32, char *);
extern void func_00249870(s32);
extern void func_0024D2C0(s32, s32);
extern s32 func_0024DC88(s32, char *);

void func_001F0868(Self_1F0868 *p) {
    switch (p->state) {
    case 0:
        func_001CE058(p->anim18, 2, 0, 0xFFFF, 24.0f, 0.0f);
        p->state = 5;
        break;
    case 1:
        if (D_00328AD0.time > D_00328AD0.t1) {
            func_001CE058(p->anim10, 1, 0, 0xFFFF, 24.0f, 0.0f);
            p->state = 2;
        }
        break;
    case 2:
        if (D_00328AD0.time > D_00328AD0.t2) {
            p->state = 3;
        }
        break;
    case 3:
        if (D_00328AD0.time > D_00328AD0.t3) {
            p->state = 7;
            D_00328AD0.e[D_00328AD0.cur].state = 5;
            func_001EFD48(D_00328AD0.e[D_00328AD0.cur].obj, D_002F1B38);
            func_001CE058(p->anim20, 1, 0, 0xFFFF, 24.0f, 0.0f);
            func_001CE058(D_00328AD0.e[D_00328AD0.cur].anim, 1, 9, 0xFFFF, 24.0f, 0.0f);
        } else {
            f32 f = func_001CE968(D_0031BEB4.unk0 + 0x64);
            if (f > 110.0f && f < 112.0f) {
                p->state = 4;
                func_0024D2C0(func_0024DC88(p->sound, D_002F1B50), 0);
                func_001CE058(p->anim14, 1, 0, 0xFFFF, 24.0f, 0.0f);
            }
        }
        break;
    case 4:
        if (!func_001CE448(p->anim14)) {
            D_00328AD0.unkC8 = 0;
            p->state = 6;
            func_001CE058(p->anim1C, 1, 0, 0xFFFF, 24.0f, 0.0f);
        }
        break;
    case 6:
        if (!func_001CE448(p->anim1C)) {
            D_00328AD0.unkC8 = 0;
            p->state = 5;
            func_001CE058(p->anim18, 2, 0, 0xFFFF, 24.0f, 0.0f);
        }
        break;
    case 7:
        if (!func_001CE448(p->anim20)) {
            D_00328AD0.unk4 = 3;
            D_00328AD0.unkC8 = 0;
            func_00249870(0);
            D_00328AD0.unk0 = 0;
            p->state = 9;
            D_00328AD0.e[0].state = 9;
            D_00328AD0.e[1].state = 9;
            D_00328AD0.e[2].state = 9;
        }
        break;
    case 8:
        if (!func_001CE448(p->anim24)) {
            D_00328AD0.unk0 = 0;
            D_00328AD0.unk4 = 3;
            p->state = 9;
            D_00328AD0.e[0].state = 9;
            D_00328AD0.e[1].state = 9;
            D_00328AD0.e[2].state = 9;
        }
        break;
    case 9:
    case 10:
        break;
    }
}
