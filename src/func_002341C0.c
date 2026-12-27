#include "common.h"

typedef struct { s8 pad[0x10]; s16 value; s8 pad2[6]; } InEnt;
typedef struct { s8 pad[0x10]; InEnt *inputs; } InMgr;
extern InMgr *D_0031BEC4;
extern s32 D_003279CC, D_00327A3C, D_00327A40, D_00327A5C, D_00327A60, D_00327A64, D_00327A68;
extern s32 D_00338748, D_0033876C, D_003387C8, D_003387D4;
extern f32 D_00338774;
extern s8 D_003386F8[][5];
extern char D_002F64A8[];
void func_00233480(void);
s32 func_0024DD18(char *);
void func_0024D2C0(s32, s32);
void func_00231F10(void);
void func_00232000(void);
void func_002314D8(s32);

void func_002341C0(void)
{
    s32 old = D_003387C8;
    s16 confirm;

    func_00233480();
    confirm = D_0031BEC4->inputs[D_003279CC].value;
    if (confirm == 1) {
        func_0024D2C0(func_0024DD18(D_002F64A8), 0);
        D_0033876C = D_00338748;
        D_00338748 = 0xF;
        D_003387D4 = confirm;
        D_00338774 = 1.0f;
        func_00231F10();
        func_00232000();
    }
    if (D_003387C8 >= 0) {
        if (D_0031BEC4->inputs[D_00327A5C].value != 0 || D_0031BEC4->inputs[D_00327A40].value == 1) {
            D_003387C8 = D_003386F8[D_003387C8][0];
        } else if (D_0031BEC4->inputs[D_00327A60].value != 0 || D_0031BEC4->inputs[D_00327A40].value == -1) {
            D_003387C8 = D_003386F8[D_003387C8][1];
        } else if (D_0031BEC4->inputs[D_00327A64].value != 0 || D_0031BEC4->inputs[D_00327A3C].value == -1) {
            D_003387C8 = D_003386F8[D_003387C8][2];
        } else if (D_0031BEC4->inputs[D_00327A68].value != 0 || D_0031BEC4->inputs[D_00327A3C].value == 1) {
            D_003387C8 = D_003386F8[D_003387C8][3];
        }
        if (old != D_003387C8) {
            switch (D_003387C8) {
            case 0: func_002314D8(4); break;
            case 1: func_002314D8(0x100); break;
            case 2: func_002314D8(0x40); break;
            case 3: func_002314D8(2); break;
            case 4: func_002314D8(0x80); break;
            case 5: func_002314D8(8); break;
            case 6: func_002314D8(0x200); break;
            case 7: func_002314D8(1); break;
            }
        }
    }
}
