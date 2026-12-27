#include "common.h"

typedef struct { u8 pad0[0x10]; s16 value; u8 pad12[6]; } PadAxis178;
typedef struct { u8 pad0[0x10]; PadAxis178 *axes; } PadState178;
extern PadState178 *D_002DA278;
extern s32 D_00327A4C, D_00327A50, D_00327A54, D_00327A5C, D_00327A60, D_00327A64, D_00327A68, D_00327A98;
extern PadState178 *func_001D3C90(void);

s32 func_00178120(s32 flags)
{
    s32 n = 0;

    if (D_002DA278 == 0 || D_00327A98 == 1)
        D_002DA278 = func_001D3C90();
    if (flags & 1)
        n = D_002DA278->axes[D_00327A50].value;
    if (flags & 4) {
        s32 i = D_00327A4C;
        s32 j = D_00327A50;
        PadAxis178 *axes = D_002DA278->axes;
        n += axes[i].value;
        n += axes[j].value;
    }
    if (flags & 2)
        n += D_002DA278->axes[D_00327A54].value;
    if (flags & 0x10) {
        n += D_002DA278->axes[D_00327A5C].value;
        if (D_002DA278->axes[1].value == 1)
            n++;
    }
    if (flags & 0x20) {
        n += D_002DA278->axes[D_00327A60].value;
        if (D_002DA278->axes[1].value == -1)
            n++;
    }
    if (flags & 0x40) {
        n += D_002DA278->axes[D_00327A64].value;
        if (D_002DA278->axes[0].value == -1)
            n++;
    }
    if (flags & 0x80) {
        n += D_002DA278->axes[D_00327A68].value;
        if (D_002DA278->axes[0].value == 1)
            n++;
    }
    return n;
}
