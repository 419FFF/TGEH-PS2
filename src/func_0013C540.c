#include "common.h"

void func_00122A80(char *);
void func_00131028(void *, void *);
void func_001316E8(void *, void *);
void func_00136708(void *);
void func_001367C0(void);
u8 *func_001C8130(void *, char *);
u8 *func_001C8808(void *, char *);
void func_001C90B8(void *);
void func_001D2C70(s32);
void func_0024AA90(s32);
void func_002756A8(s32, s32);
extern char D_002E61E0[];
extern char D_002E6938[];
extern char D_002E7390[];
extern s32 D_00300128[];

static inline void copy3(f32 *d, f32 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void func_0013C540(u8 *obj, s32 *msg)
{
    u8 *bomb;

    switch (msg[0]) {
    case 0x19:
        copy3((f32 *)(obj + 0xE8), (f32 *)(func_001C8808(obj, D_002E6938) + 0x48));
        break;
    case 0x28:
        msg[0x1A4 / 4] = 0;
        break;
    case 0x15:
        func_00131028(obj, msg);
        msg[0] = 2;
        break;
    case 0x17:
        func_001316E8(obj, msg);
        break;
    case 0x3A:
    case 0x3B:
    case 0x3C:
    case 0x3D:
        bomb = func_001C8130(obj, D_002E61E0);
        if (bomb[0x15] != 0x1D) {
            func_001C90B8(bomb);
        }
        break;
    case 0x31:
        func_00136708(obj);
        func_001367C0();
        break;
    case 0x2C:
    case 0x2D:
        func_00122A80(D_002E7390);
        break;
    case 0x58:
        func_002756A8(msg[0x240 / 4], 0);
        func_002756A8(msg[0x244 / 4], 0);
        break;
    case 0x3F:
        func_001D2C70(0);
        D_00300128[0] = 0;
        func_0024AA90(0);
        break;
    }
}
