#include "common.h"

void func_0028B480(f32 *, f32 *, f32);
void func_002A7938(s32);
void func_002A78E8(s32);
void func_0026CE30(void *);
void func_0026CE08(void *, void *, void *);
void WaitSema(s32);
void SignalSema(s32);
void func_002AD9B8(s32, s32);
extern char D_00349FA0[];
extern s32 D_00346050[];

void func_0028DE50(f32 *m, f32 angle) {
    f32 s, c;
    f32 t;

    func_0028B480(&s, &c, angle);
    t = m[0];
    m[0] = t * c + m[4] * s;
    m[4] = m[4] * c - t * s;
    t = m[1];
    m[1] = t * c + m[5] * s;
    m[5] = m[5] * c - t * s;
    t = m[2];
    m[2] = t * c + m[6] * s;
    m[6] = m[6] * c - t * s;
}

void func_002A6798(char *obj, s32 arg1) {
    if (*(s32 *)(obj + 0x10) == 0) {
        func_002A7938(*(s32 *)(obj + 0x1C));
        func_002A78E8(*(s32 *)(*(char **)(obj + 0x1C) + 0xC));
        *(s32 *)(obj + 0x20) = arg1;
        *(s32 *)(obj + 0x24) = -1;
        *(s32 *)(obj + 0x10) = 2;
        func_0026CE30(obj);
        func_0026CE08(D_00349FA0, obj, obj);
    }
}

void func_002A6810(char *obj, s32 flag) {
    switch (*(s32 *)(obj + 0x10)) {
    case 2:
        if (flag != 0) {
            *(s32 *)(obj + 0x10) = 1;
            if (*(s32 *)(obj + 0x24) != -1) {
                WaitSema(D_00346050[0]);
                func_002AD9B8(*(s32 *)(obj + 0x24), 0);
                SignalSema(D_00346050[0]);
            }
        }
        break;
    case 1:
        if (flag == 0) {
            *(s32 *)(obj + 0x10) = 2;
            *(s32 *)(obj + 0xC) |= 0x20;
        }
        break;
    }
}
