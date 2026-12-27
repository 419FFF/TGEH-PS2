#include "common.h"

typedef struct { u8 pad0[0x2C]; void *model; } S_2328_obj;
typedef struct {
    s32 unk0; s32 unk4; S_2328_obj *cups[7]; S_2328_obj *pea; S_2328_obj *all[7]; s32 pad44[3];
    f32 mats[7][4][4];
    f32 peaM[4][4];
    s32 count; s32 unk254; s32 unk258; s32 pad25C[21];
    f32 firstM[4][4];
    f32 lastM[4][4];
    s32 pad330[37];
    f32 unk3C4; f32 dir[4]; s32 pad3D8[10];
    f32 unk400; f32 unk404; s32 unk408; s32 unk40C; s32 unk410; s32 total; s32 level;
} S_2328;
extern S_2328 D_0032A910;
extern char D_002F3380[], D_002F3390[], D_002F33A0[], D_002F33B0[], D_002F33C8[], D_002F33D8[], D_002F33E8[], D_002F33F8[];
extern s32 D_002DB0D8[], D_002DB0E8[], D_002DB0F8[], D_002DB118[];
extern f32 D_002DB108[], D_002DB128[], D_002DB138[], D_002DB148[];
extern s32 D_002DB178;
extern u8 D_003018F0[];
extern void *D_00320058;
extern f32 *func_001C8248(void *, char *, s32);
extern void func_0015EC50(s32);
extern s32 func_002C6228(char *, const char *, ...);
extern S_2328_obj *func_001C8008(char *);
extern void func_00275280(void *, f32 (*)[4]);
extern void func_0028C990(f32 (*)[4]);
extern void func_00101418(f32 (*)[4], u8 *, f32 *);
extern void func_002756A8(void *, s32);
extern void *func_00275660(void *, char *, s32);
extern void func_0028C0A0(f32 *);
extern void func_001E7F90(s32);
extern void func_001E7FB0(s32);

static inline void copypos(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void func_00202328(s32 level) {
    char name[64];
    f32 m[4][4];
    f32 cam[4][4];
    s32 a, b, c;
    s32 n;
    s32 tries;
    s32 start;
    s32 i;
    f32 angle;

    D_0032A910.level = level;
    a = *func_001C8248(D_00320058, D_002F3380, 0);
    b = *func_001C8248(D_00320058, D_002F3390, 0);
    c = *func_001C8248(D_00320058, D_002F33A0, 0);
    D_0032A910.total = a + b + c;
    if (D_002DB178 != -1) {
        D_0032A910.total = D_002DB178;
    }
    n = D_0032A910.total;
    tries = D_002DB0F8[n];
    D_0032A910.unk3C4 = D_002DB108[n];
    D_0032A910.count = D_002DB0D8[n];
    D_0032A910.unk408 = D_002DB118[n];
    D_0032A910.unk404 = D_002DB128[n];
    D_0032A910.unk400 = D_002DB138[n];
    start = D_002DB0E8[n];
    angle = D_002DB148[D_0032A910.level - 1];
    D_0032A910.unk254 = tries;
    D_0032A910.unk258 = tries;
    func_0015EC50(0xE);
    func_002C6228(name, D_002F33B0, D_0032A910.level);
    func_00275280(func_001C8008(name)->model, m);
    func_0028C990(cam);
    copypos(cam[3], m[3]);
    {
        f32 pt[3] = { 300.0f, 1.134464f, angle / 57.295776f };
        func_00101418(cam, D_003018F0, pt);
    }
    D_0032A910.unk40C = 0;
    for (i = 0; i < 7; i++) {
        func_002C6228(name, D_002F33C8, D_0032A910.level, i + 1);
        D_0032A910.all[i] = func_001C8008(name);
        func_002756A8(D_0032A910.all[i]->model, 0);
        func_002756A8(func_00275660(D_0032A910.all[i]->model, D_002F33D8, 0), 1);
        func_002756A8(func_00275660(D_0032A910.all[i]->model, D_002F33E8, 0), 0);
        func_00275280(D_0032A910.all[i]->model, D_0032A910.mats[i]);
    }
    for (i = 0; i < D_0032A910.count; i++) {
        s32 base = start + 1;
        S_2328_obj **slot;

        func_002C6228(name, D_002F33C8, D_0032A910.level, i + base);
        slot = &D_0032A910.cups[i];
        *slot = func_001C8008(name);
        func_002756A8((*slot)->model, 1);
    }
    func_002C6228(name, D_002F33F8, D_0032A910.level);
    D_0032A910.pea = func_001C8008(name);
    func_00275280(D_0032A910.pea->model, D_0032A910.peaM);
    D_0032A910.unk0 = 0;
    func_00275280(D_0032A910.cups[0]->model, D_0032A910.firstM);
    func_00275280(D_0032A910.cups[D_0032A910.count - 1]->model, D_0032A910.lastM);
    D_0032A910.dir[0] = D_0032A910.firstM[3][0] - D_0032A910.lastM[3][0];
    D_0032A910.dir[1] = D_0032A910.firstM[3][1] - D_0032A910.lastM[3][1];
    D_0032A910.dir[2] = D_0032A910.firstM[3][2] - D_0032A910.lastM[3][2];
    D_0032A910.dir[3] = 1.0f;
    func_0028C0A0(D_0032A910.dir);
    func_001E7F90(1);
    func_001E7FB0(0);
}
