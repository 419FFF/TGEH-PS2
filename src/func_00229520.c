#include "common.h"

typedef struct S_9520_model { void *unk0; u8 pad4[0x28]; struct S_9520_model *unk2C; } S_9520_model;
typedef struct { u8 pad0[0x2C]; S_9520_model *model; } S_9520_obj;
typedef struct {
    S_9520_obj *obj; s32 state; s32 timer; s32 unkC;
    f32 m[4][4];
    s32 unk50; f32 unk54; f32 height; s32 unk5C;
} S_9520_target;
typedef struct { f32 value; S_9520_obj *obj; s32 unk8; s32 noise; s32 unk10[2]; } S_9520_slot;
typedef struct {
    s32 unk0; S_9520_obj *boss; s32 unk8; s32 anim; s32 unk10; s32 pad14[3];
    S_9520_target targets[16];
    s32 unk620; S_9520_obj *lava; s32 unk628[2];
    f32 lavaM[4][4];
    s32 unk670; s32 unk674[5];
    S_9520_slot slots[30];
    s32 unk958[3];
    s32 unk964; s32 unk968; s32 unk96C; s32 unk970;
} S_9520_game;

extern S_9520_game D_003374B0;
extern char D_002F5810[], D_002F5820[], D_002F5830[], D_002F5840[], D_002F5858[], D_002F5868[];
extern char D_002F5870[], D_002F5880[], D_002F5888[], D_002F5890[], D_002F58A0[], D_002F58B8[], D_002F58D0[];
extern S_9520_obj *D_00327A88;
extern S_9520_obj *func_001C8008(char *);
extern void func_00288C08(char *);
extern s32 func_001CDC80(S_9520_obj *, char *);
extern void func_002C6228(char *, char *, s32);
extern S_9520_obj *func_001C8738(char *);
extern void func_00274ED8(S_9520_model *, f32 (*)[4], s32);
extern void func_00275280(S_9520_model *, f32 (*)[4]);
extern void func_001C90B8(S_9520_obj *);
extern void func_002756A8(S_9520_model *, s32);
extern s32 func_0024DD18(char *);
extern void func_00274298(void *, S_9520_obj *);
extern void func_00274660(void *, S_9520_obj *, s32);
extern void func_0015EC50(s32);
extern void func_0022BF40(void);
extern void func_001C8F70(S_9520_obj *);
extern void func_0016DBB8(char *);
extern void func_001CD5F8(s32);

#define ENTRY ((S_9520_game *)((S_9520_target *)&D_003374B0 + i))

void func_00229520(void) {
    char name[256];
    f32 m[4][4];
    char name2[256];
    s32 i;
    s32 j;

    D_003374B0.boss = func_001C8008(D_002F5868);
    func_00288C08(D_002F5870);
    D_003374B0.anim = func_001CDC80(D_003374B0.boss, D_002F5880);
    func_00288C08(D_002F5888);
    for (i = 0; i < 15; i++) {
        S_9520_game *t;
        S_9520_obj *first;
        S_9520_obj *obj;

        func_002C6228(name, D_002F5810, i + 1);
        first = func_001C8738(name);
        t = ENTRY;
        t->targets[0].obj = first;
        t->targets[0].state = 1;
        t->targets[0].timer = 0;
        t->targets[0].unk50 = 0;
        t->targets[0].unk54 = 0;
        func_00274ED8(first->model, D_003374B0.targets[i].m, 0);
        func_002C6228(name, D_002F5820, i + 1);
        obj = func_001C8738(name);
        func_00275280(obj->model, m);
        t->targets[0].height = t->targets[0].m[3][1] - m[3][1];
        func_001C90B8(obj);
        func_002756A8(obj->model, 0);
    }
    D_003374B0.targets[15].obj = func_001C8738(D_002F5830);
    D_003374B0.targets[15].state = 4;
    D_003374B0.targets[15].timer = 0;
    D_003374B0.targets[15].unk50 = 0;
    D_003374B0.targets[15].unk54 = -200.0f;
    func_00275280(func_001C8738(D_002F5840)->model, m);
    D_003374B0.lava = func_001C8008(D_002F5858);
    func_00274ED8(D_003374B0.lava->model, D_003374B0.lavaM, 0);
    D_003374B0.unk0 = 0;
    D_003374B0.unk8 = 0;
    D_003374B0.unk670 = 0;
    D_003374B0.unk10 = 0;
    D_003374B0.unk964 = 0;
    D_003374B0.unk968 = 0;
    D_003374B0.unk96C = 0;
    for (j = 0; j != 30; j++) {
        func_002C6228(name2, D_002F5890, j + 1);
        D_003374B0.slots[j].obj = func_001C8738(name2);
        D_003374B0.slots[j].value = 0;
        func_002756A8(D_003374B0.slots[j].obj->model, 0);
        func_002C6228(name2, D_002F58A0, j + 1);
        D_003374B0.slots[j].noise = func_0024DD18(name2);
    }
    if (D_00327A88->model->unk0 != NULL) {
        func_00274298(D_00327A88->model->unk0, D_00327A88);
    }
    func_00274660(func_001C8008(D_002F5868)->model->unk2C->unk0, D_00327A88, 8);
    func_0015EC50(0x14);
    func_0022BF40();
    D_003374B0.unk970 = 0;
    func_001C8F70(func_001C8008(D_002F58B8));
    func_0016DBB8(D_002F58D0);
    func_001CD5F8(1);
}
