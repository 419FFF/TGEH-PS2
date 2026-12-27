#include "common.h"

typedef struct { f32 m[4][4]; } PMtx __attribute__((aligned(16)));
typedef struct PNode { void *frame; } PNode;
typedef struct PModel { char _0[0x2C]; PNode *parent; } PModel;
typedef struct PObj { char _0[0x15]; u8 state; char _16[0x16]; PModel *model; } PObj;
typedef struct { u16 _0; u16 type; void *object; } PEvent;

extern PObj *D_0031BEB8;
extern PObj *D_0031BEBC;
extern PObj *D_0031BEC0;
extern void *D_003018D8;
extern u32 D_003390D0;
extern PEvent **D_003390D4;
extern s32 D_003390E8, D_003390EC, D_00339138, D_0033913C, D_00339140, D_00339170, D_00339180;
extern char D_002F6918[], D_002F6928[], D_002F6930[], D_002F6938[];

extern PObj *func_001C8008(char *);
extern void func_00102B58(PObj *, s32);
extern void func_0023F9F0(PObj *);
extern void func_001C9370(PObj *);
extern void func_00275280(PModel *, PMtx *);
extern void func_001C90B8(PObj *);
extern void func_00274298(void *, PModel *);
extern s32 func_0027C4A0(char *, char *);
extern void func_001C8F70(PObj *);
extern void func_001C94B8(PObj *);
extern void func_00274ED8(PModel *, PMtx *, s32);
extern void func_002751D8(PModel *);
extern void func_00274660(void *, PModel *, s32);
extern void func_00262B60(void);
extern void func_001C5F48(PObj *);
extern void func_001263E8(PObj *);
extern s32 func_00240510(PObj *, char *);
extern void func_00240EE8(s32);

#define PLAYER (*(PObj **)&D_0031BEB4.unk0)

static inline void retarget(PObj *player) {
    u32 i;
    D_003018D8 = player;
    for (i = 0; i < D_003390D0; i++) {
        PEvent *e = D_003390D4[i];
        s32 type = e->type;
        if (type == D_00339138 || type == D_0033913C || type == D_00339140 || type == D_003390E8 ||
            type == D_00339180 || type == D_003390EC || type == D_00339170) {
            if (e->object == D_0031BEBC || e->object == D_0031BEB8 || e->object == D_0031BEC0) {
                e->object = D_003018D8;
            }
        }
    }
}

void func_00239A08(char *name, s32 activate) {
    PMtx matrix;
    void *root;

    if (PLAYER != NULL) {
        if (PLAYER == D_0031BEBC) {
            PObj *o = func_001C8008(D_002F6918);
            if (o->state == 0x1D) {
                func_00102B58(o, 0);
            }
        }
        func_00102B58(PLAYER, 0);
        func_0023F9F0(PLAYER);
        func_001C9370(PLAYER);
        func_00275280(PLAYER->model, &matrix);
        root = PLAYER->model->parent->frame;
    } else {
        root = D_0031BEBC->model->parent->frame;
        func_00275280(D_0031BEBC->model, &matrix);
    }
    func_001C90B8(D_0031BEBC);
    func_001C90B8(D_0031BEB8);
    func_001C90B8(D_0031BEC0);
    if (D_0031BEBC->model->parent != NULL) {
        func_00274298(D_0031BEBC->model->parent->frame, D_0031BEBC->model);
    }
    if (D_0031BEB8->model->parent != NULL) {
        func_00274298(D_0031BEB8->model->parent->frame, D_0031BEB8->model);
    }
    if (D_0031BEC0->model->parent != NULL) {
        func_00274298(D_0031BEC0->model->parent->frame, D_0031BEC0->model);
    }
    if (func_0027C4A0(name, D_002F6928) == 0) {
        PLAYER = D_0031BEBC;
    } else if (func_0027C4A0(name, D_002F6930) == 0) {
        PLAYER = D_0031BEB8;
    } else {
        PLAYER = D_0031BEC0;
    }
    if (activate) {
        func_001C8F70(PLAYER);
    }
    func_001C94B8(PLAYER);
    func_00274ED8(PLAYER->model, &matrix, 0);
    func_002751D8(PLAYER->model);
    func_00274660(root, PLAYER->model, 8);
    if (activate) {
        func_00262B60();
        func_001C5F48(PLAYER);
        func_00102B58(PLAYER, 0x15);
        func_00262B60();
        func_001263E8(PLAYER);
    } else {
        func_00102B58(PLAYER, 0x15);
    }
    func_0023F9F0(PLAYER);
    func_00240EE8(func_00240510(PLAYER, D_002F6938));
    retarget(PLAYER);
}
