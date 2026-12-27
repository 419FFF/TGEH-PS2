#include "common.h"

typedef struct { u8 pad0[0x2C]; void *unk2C; } Model229118;
typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx229118;
typedef struct {
    Model229118 *model;
    s32 state;
    f32 time;
    Mtx229118 mtx;
    f32 unk50;
    f32 unk54;
    f32 height;
} Actor229118;
typedef struct {
    s32 active;
    s32 pad4[7];
    Actor229118 actors[15];
    Model229118 *unk5C0;
    s32 unk5C4;
    f32 unk5C8;
    Mtx229118 mtx5D0;
    f32 unk610;
    f32 unk614;
    f32 unk618;
    s32 pad61C[2];
    Model229118 *unk624;
    Mtx229118 mtx630;
} Game229118;
extern Game229118 D_003374B0;
extern Actor229118 D_00337A70;
extern char D_002F5810[];
extern char D_002F5820[];
extern char D_002F5830[];
extern char D_002F5840[];
extern char D_002F5858[];
int func_002C6228(char *, const char *, ...);
Model229118 *func_001C8738(char *);
Model229118 *func_001C8008(char *);
void func_001C90B8(Model229118 *);
void func_0022A890(Actor229118 *);
void func_00275280(void *, Mtx229118 *);
void func_002756A8(void *, s32);

void func_00229118(void) {
    char name[0x100];
    Mtx229118 mtx;
    s32 i;

    for (i = 0; i < 15; i++) {
        Model229118 *model;

        func_002C6228(name, D_002F5810, i + 1);
        D_003374B0.actors[i].model = func_001C8738(name);
        D_003374B0.actors[i].state = 1;
        D_003374B0.actors[i].time = 0.0f;
        D_003374B0.actors[i].unk50 = 0.0f;
        D_003374B0.actors[i].unk54 = 0.0f;
        func_00275280(D_003374B0.actors[i].model->unk2C, &D_003374B0.actors[i].mtx);
        func_002C6228(name, D_002F5820, i + 1);
        model = func_001C8738(name);
        func_00275280(model->unk2C, &mtx);
        D_003374B0.actors[i].height = D_003374B0.actors[i].mtx.m[3][1] - mtx.m[3][1];
        func_001C90B8(model);
        func_002756A8(model->unk2C, 0);
    }
    D_003374B0.unk5C0 = func_001C8738(D_002F5830);
    D_003374B0.unk5C4 = 4;
    D_003374B0.unk5C8 = 0.0f;
    D_003374B0.unk610 = 0.0f;
    D_003374B0.unk614 = -200.0f;
    func_00275280(D_003374B0.unk5C0->unk2C, &D_003374B0.mtx5D0);
    {
        Model229118 *model = func_001C8738(D_002F5840);

        func_00275280(model->unk2C, &mtx);
        D_003374B0.unk618 = D_003374B0.mtx5D0.m[3][1] - mtx.m[3][1];
        func_002756A8(model->unk2C, 0);
    }
    D_003374B0.unk624 = func_001C8008(D_002F5858);
    func_00275280(D_003374B0.unk624->unk2C, &D_003374B0.mtx630);
    for (i = 0; i < 15; i++) {
        func_0022A890(&D_003374B0.actors[i]);
    }
    func_0022A890(&D_00337A70);
}
