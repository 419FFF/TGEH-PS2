#include "common.h"

typedef struct { s16 vol; u8 pad2[4]; u8 changed; u8 pad7[9]; } S_180058;
extern S_180058 D_00327AA0;
extern s32 D_0030D058;
extern s32 D_0030D05C;
extern u8 D_0032558A;
void func_0017DDC8(s32);
void func_0017FDB8(s32);
void func_00249D40(f32);
void func_0024E1B8(f32);

void func_00180058(s32 cmd) {
    if (cmd != -2 && cmd != -3) {
        if (cmd == -1) {
            D_0030D05C = D_0030D058 = D_00327AA0.vol;
        } else if (cmd & 0x40) {
            D_0030D05C--;
        } else if (cmd & 0x80) {
            D_0030D05C++;
        } else if (!(cmd & 4)) {
            if (cmd & 2) {
                func_0017DDC8(4);
                func_00249D40(D_0030D058 * 0.1f);
                func_0024E1B8(D_0030D058 * 0.1f);
                return;
            }
        } else {
            D_00327AA0.changed = 1;
            D_00327AA0.vol = D_0030D05C;
            D_0032558A = D_0030D05C;
            func_0017DDC8(4);
        }
        if (D_0030D05C < 0) {
            D_0030D05C = 0;
        } else if (D_0030D05C > 10) {
            D_0030D05C = 10;
        }
        func_00249D40(D_0030D05C * 0.1f);
        func_0024E1B8(D_0030D05C * 0.1f);
    } else if (cmd == -2) {
        func_0017FDB8(D_0030D05C);
    }
}
