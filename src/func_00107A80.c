#include "common.h"

typedef struct {
    char pad0[0x28];
    void *unk28;
    void *unk2C;
    void *unk30;
    void *unk34;
} S_107A80_g;

typedef struct {
    char pad0[0x2C];
    void *unk2C;
    char pad30[0x28];
    s32 *unk58;
} S_107A80_obj;

typedef struct {
    char pad0[0x2C];
    void *unk2C;
} S_107A80_w;

extern char D_002FDD28[];
extern char D_002E4648[];
extern char D_002E4658[];
extern S_107A80_w *D_0031BEBC[];
extern void func_0015E240(void *);
extern void func_0028C990(void *);
extern f32 *func_001C8248(void *, char *, s32);
extern void func_0028DF00(void *, f32, f32, f32);
extern void func_002756A8(void *, s32);
extern void func_00274ED8(void *, void *, s32);
extern void func_002751D8(void *);
extern void func_00274768(void *, void *, s32);
extern void func_00274860(void *, s32);
extern void func_001C90B8(void *);

static inline S_107A80_g *get_107A80(char *list) {
    S_107A80_g *g = (S_107A80_g *)(list - 8);
    func_0015E240(list);
    return g;
}

void func_00107A80(S_107A80_obj *arg0) {
    f32 m[4][4];
    f32 *p;
    S_107A80_g *g = get_107A80(D_002FDD28);

    func_0028C990(m);
    p = func_001C8248(arg0, D_002E4648, 0);
    m[3][0] = p[0];
    m[3][1] = p[1];
    m[3][2] = p[2];
    p = func_001C8248(arg0, D_002E4658, 0);
    func_0028DF00(m, p[0] / 57.295776f, p[1] / 57.295776f, p[2] / 57.295776f);
    if (g->unk28 != 0) {
        func_002756A8(g->unk28, 1);
    }
    if (g->unk30 != 0) {
        func_002756A8(g->unk30, 1);
    }
    if (g->unk2C != 0) {
        func_002756A8(g->unk2C, 0);
    }
    if (g->unk34 != 0) {
        func_002756A8(g->unk34, 0);
    }
    func_00274ED8(arg0->unk2C, m, 0);
    func_002751D8(arg0->unk2C);
    func_00274768(D_0031BEBC[0]->unk2C, arg0->unk2C, 8);
    func_00274860(arg0->unk2C, *arg0->unk58);
    func_001C90B8(arg0);
}
