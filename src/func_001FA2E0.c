#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec_001FA2E0;

typedef struct {
    u8 pad0[0x2C];
    s32 model;
} RingObj_001FA2E0;

typedef struct {
    s32 active;
    s32 whole;
    s32 unk8;
    Vec_001FA2E0 pos;
    u8 pad18[0x2C - 0x18];
    RingObj_001FA2E0 *obj;
    s32 aimed;
    s32 model;
    s32 unk38;
    s32 unk3C;
    f32 unk40;
    s32 unk44;
} Ring_001FA2E0;

typedef struct {
    Vec_001FA2E0 pos;
    u8 padC[0x18 - 0xC];
    s32 health;
    s32 state;
    s32 unk20;
    s32 aimed;
    s32 dying;
    Vec_001FA2E0 start;
    s32 unk38;
    u8 unk3C[0x90 - 0x3C];
} Enemy_001FA2E0;

typedef struct {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[0x894 - 0x18];
    Ring_001FA2E0 rings[10];
    u8 padB64[0xB74 - 0xB64];
    s32 timer;
    u8 padB78[0xB84 - 0xB78];
    Enemy_001FA2E0 enemies[5];
    u8 padE54[0xE68 - 0xE54];
    s32 sfxE68;
    s32 unkE6C;
    s32 sfxE70;
    u8 padE74[0xE90 - 0xE74];
    s32 sfxE90;
} Fly_001FA2E0;

typedef struct {
    u8 pad0[0xB84];
    Enemy_001FA2E0 e;
} View_001FA2E0;

extern Fly_001FA2E0 D_00328EC0;
extern char D_002F2560[];
extern void func_001B3FF0(char *, s32, void *, s32, s32);
extern void func_001F9EA8(Vec_001FA2E0 *, f32);
extern void func_0024D2C0(s32, s32);
extern void func_002756A8(s32, s32);

void func_001FA2E0(void) {
    s32 i;
    s32 j;

    if (D_00328EC0.timer != -1) {
        D_00328EC0.timer++;
        if (D_00328EC0.timer == 5) {
            D_00328EC0.timer = -1;
        }
        if (D_00328EC0.timer == 2) {
            for (i = 0; i < 10; i++) {
                if (D_00328EC0.rings[i].active && D_00328EC0.rings[i].whole && D_00328EC0.rings[i].aimed) {
                    func_0024D2C0(D_00328EC0.sfxE90, 0);
                    func_001F9EA8(&D_00328EC0.rings[i].pos, 500.0f);
                    D_00328EC0.rings[i].whole = 0;
                    func_002756A8(D_00328EC0.rings[i].model, 0);
                    func_002756A8(D_00328EC0.rings[i].obj->model, 1);
                    D_00328EC0.rings[i].unk3C = 0;
                    D_00328EC0.rings[i].unk40 = 500.0f;
                }
            }
            for (j = 0; j < 5; j++) {
                View_001FA2E0 *v = (View_001FA2E0 *)((u8 *)&D_00328EC0 + j * 0x90);
                if (v->e.health && v->e.aimed) {
                    func_0024D2C0(D_00328EC0.sfxE70, 0);
                    v->e.state = 3;
                    v->e.health--;
                    if (!v->e.health) {
                        v->e.start.x = v->e.pos.x;
                        v->e.start.y = v->e.pos.y;
                        v->e.start.z = v->e.pos.z;
                        v->e.dying = 1;
                        func_0024D2C0(D_00328EC0.sfxE68, 0);
                        func_001F9EA8(&D_00328EC0.enemies[j].pos, 1000.0f);
                        func_001B3FF0(D_002F2560, D_00328EC0.unk14, D_00328EC0.enemies[j].unk3C, 1, 0);
                    }
                }
            }
        }
    }
}
