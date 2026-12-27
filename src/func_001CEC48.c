#include "common.h"

extern f32 func_001BD990(f32);
extern void func_0028C990(void *);
typedef struct {
    f32 x, y, vx, vy;
    s32 score;
    f32 timer;
    s32 active;
} Popup;
typedef struct {
    char pad0[0x98];
    s32 total;
    char pad9C[0x67C - 0x9C];
    Popup popups[8];
} Board;
extern Board D_0032A190;
extern f32 D_002DAB30[];
extern void func_001662F0(f32 *);

void func_001CEC48(u8 *a) {
    f32 s;

    s = func_001BD990(*(f32 *)(a + 0x60) * 3.14159f * 2.0f);
    func_0028C990(a + 0x20);
    s *= 0.2f;
    *(f32 *)(a + 0x34) = 0.9f - s;
    s += 0.9f;
    *(f32 *)(a + 0x20) = s;
    *(f32 *)(a + 0x48) = s;
}

void func_00200B40(void) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if (D_0032A190.popups[i].active) {
            D_0032A190.popups[i].timer -= D_002DAB30[0];
            D_0032A190.popups[i].x += D_0032A190.popups[i].vx * D_002DAB30[0];
            D_0032A190.popups[i].y += D_0032A190.popups[i].vy * D_002DAB30[0];
            if (D_0032A190.popups[i].timer < 0.0f) {
                D_0032A190.popups[i].active = 0;
                D_0032A190.total += D_0032A190.popups[i].score;
                if (D_0032A190.total < 0) {
                    D_0032A190.total = 0;
                }
            }
        }
    }
}

void func_00200BD8(s32 unused, s32 type) {
    f32 pos[4];
    f32 x, y;
    s32 i;

    func_001662F0(pos);
    x = pos[0] + 320.0f;
    y = pos[1] + 240.0f;
    for (i = 0; i < 8; i++) {
        if (!D_0032A190.popups[i].active) {
            D_0032A190.popups[i].active = 1;
            D_0032A190.popups[i].score = type;
            D_0032A190.popups[i].timer = 0.4f;
            D_0032A190.popups[i].x = x;
            D_0032A190.popups[i].y = y;
            D_0032A190.popups[i].vx = (320.0f - x) / 0.4f;
            D_0032A190.popups[i].vy = (70.0f - y) / 0.4f;
            break;
        }
    }
}

typedef struct {
    char pad[0x2C];
    s32 unk2C;
} Obj2C;
typedef struct {
    char m[0x40];
} Mtx40;
typedef struct {
    char pad0[0x24];
    Obj2C *main;
    Obj2C *objs[7];
    char pad44[0x50 - 0x44];
    Mtx40 mtx[7];
    Mtx40 mainMtx;
} Scene;
extern Scene D_0032A910;
extern void func_00203E50(void);
extern void func_00274ED8(s32, Mtx40 *, s32);
extern void func_001619A8(s32);
extern void func_0015EC50(s32);
extern void func_001E7F90(s32);
extern void func_001E7FB0(s32);

void func_00203FF8(void) {
    s32 i;

    func_00203E50();
    for (i = 0; i < 7; i++) {
        func_00274ED8(D_0032A910.objs[i]->unk2C, &D_0032A910.mtx[i], 0);
    }
    func_00274ED8(D_0032A910.main->unk2C, &D_0032A910.mainMtx, 0);
    func_001619A8(0);
    func_0015EC50(1);
    func_001E7F90(0);
    func_001E7FB0(0);
}
