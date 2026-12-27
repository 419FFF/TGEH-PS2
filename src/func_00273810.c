#include "common.h"

typedef void (*Cb273)();
extern s32 D_002DCED8;
extern char D_002F98B0[], D_002F9C20[], D_002F9C28[], D_002F9C30[], D_002F9C38[], D_002F9C48[], D_002F9C58[], D_002F9C68[], D_002F9C78[], D_002F9C88[], D_002F9C98[], D_002F9CA8[], D_002F9CB0[], D_002F9CC0[], D_002F9CD8[], D_002F9CE8[], D_002F9CF8[], D_002F9D00[], D_002F9D08[], D_002F9D18[], D_002F9D28[], D_002F9D38[], D_002F9D48[], D_002F9D58[], D_002F9D68[], D_002F9D78[], D_002F9D80[], D_002F9D88[], D_002F9D90[], D_002F9D98[], D_002F9DA0[], D_002F9DA8[], D_002F9DB0[], D_002F9DB8[], D_002F9DC0[], D_002F9DD0[], D_002F9DD8[], D_002F9DE8[];
extern s32 D_003413B8, D_003413C0[4], D_003413D0, D_003413D4, D_003413D8, D_003413E0, D_003413E4, D_003413EC;
extern void *D_003413E8;
void func_0026F8D0(), func_00270298(), func_00270410(), func_00270460(), func_00270740(), func_00270800(), func_00270898(), func_002708C8(), func_002708D0(), func_002708D8(), func_00270D38(), func_00270D60(), func_00270E00(), func_002714C0(), func_00271860(), func_00271920(), func_002719B8(), func_00271B98(), func_00271BD8(), func_00271C08(), func_00271C10(), func_00271C70(), func_00271CB8(), func_00271D48(), func_00271D58(), func_00271D70(), func_00271E60(), func_00271F68(), func_002720A0(), func_00272158(), func_00272210(), func_002722C8(), func_00272380(), func_00272478(), func_00272488(), func_00272528(), func_00272570(), func_002725B0(), func_002725F0(), func_002725F8(), func_00272600(), func_00272758(), func_00272770(), func_002727A8(), func_002728F0(), func_00273010(), func_002734D0();
void func_00261848(void), func_0026CDA0(void), func_00291D38(void), func_002A9C98(void);
s32 func_00275700(Cb273 *);
void func_00261950(char *, Cb273, Cb273);
s32 func_002686C0(s32, char *, Cb273, Cb273);
void func_00268900(s32, char *, Cb273);
void func_0028C990(f32 (*)[4]);
s32 func_002A9CA0(s32);
void func_002A9D00(s32, f32 (*)[4]);
void *func_0026DD50(s32, s32, s32);

static inline void alloc273(void **out, s32 n) {
    *out = func_0026DD50(n * 0x50, 1, 1);
}

void func_00273810(s32 capacity) {
    if (D_002DCED8 == 0) {
        Cb273 cb[7];
        s32 geom, vert, node;
        f32 m[4][4];

        func_00261848();
        func_0026CDA0();
        func_00291D38();
        func_002A9C98();
        cb[4] = func_002734D0;
        cb[3] = func_002728F0;
        cb[1] = (Cb273)((char *)func_00273010 + 0x10);
        cb[2] = 0;
        D_003413B8 = func_00275700(cb);
        func_00261950(D_002F9C20, func_0026F8D0, func_00270298);
        D_003413D0 = func_002686C0(0, D_002F9C28, func_00270410, func_00270460);
        func_00268900(D_003413D0, D_002F9C30, func_00270740);
        func_00268900(D_003413D0, D_002F9C38, func_00270800);
        func_00268900(D_003413D0, D_002F9C48, func_00272528);
        func_00268900(D_003413D0, D_002F9C58, func_00272570);
        func_00268900(D_003413D0, D_002F9C68, func_002725B0);
        func_00268900(D_003413D0, D_002F9C78, 0);
        func_00268900(D_003413D0, D_002F9C88, 0);
        geom = func_002686C0(D_003413D0, D_002F9C98, func_00270898, func_002708C8);
        func_00268900(geom, D_002F9CA8, func_002708D0);
        func_00268900(geom, D_002F9CB0, func_002708D8);
        func_00268900(geom, D_002F9CC0, func_00271C08);
        func_00268900(geom, D_002F98B0, func_00270D60);
        func_00268900(geom, D_002F9CD8, func_00270E00);
        func_00268900(geom, D_002F9CE8, func_002714C0);
        func_00268900(geom, D_002F9CF8, func_00271860);
        func_00268900(geom, D_002F9D00, func_00271920);
        func_00268900(geom, D_002F9D08, func_002719B8);
        func_00268900(geom, D_002F9C58, func_00271B98);
        func_00268900(geom, D_002F9D18, func_00271BD8);
        func_00268900(geom, D_002F9D28, func_00271C10);
        func_00268900(geom, D_002F9D38, func_00271C70);
        func_00268900(geom, D_002F9D48, func_00271CB8);
        func_00268900(geom, D_002F9D58, func_00270D38);
        node = func_002686C0(geom, D_002F9D68, func_00271D48, 0);
        vert = func_002686C0(node, D_002F9D78, func_00271D58, 0);
        func_00268900(vert, D_002F9D80, func_00271D70);
        func_00268900(vert, D_002F9D88, func_00271E60);
        func_00268900(vert, D_002F9D90, func_00271F68);
        func_00268900(vert, D_002F9D98, func_002720A0);
        func_00268900(vert, D_002F9DA0, func_00272158);
        func_00268900(vert, D_002F9DA8, func_00272210);
        func_00268900(vert, D_002F9DB0, func_002722C8);
        func_00268900(vert, D_002F9DB8, func_00272380);
        node = func_002686C0(geom, D_002F9DC0, func_00272478, 0);
        func_00268900(node, D_002F9DD0, func_00272488);
        D_003413D4 = func_002686C0(0, D_002F9DD8, func_002725F0, 0);
        func_00268900(D_003413D4, D_002F9CA8, func_002725F8);
        func_00268900(D_003413D4, D_002F9DE8, func_00272600);
        node = func_002686C0(D_003413D4, D_002F9DD8, func_00272758, 0);
        node = func_002686C0(node, D_002F9D68, func_00272770, 0);
        func_00268900(node, D_002F9D80, func_002727A8);

        func_0028C990(m);
        m[0][0] = 0.5f;
        m[1][1] = -0.5f;
        m[3][0] = 0.5f;
        m[3][1] = 0.5f;
        m[2][3] = 1.0f;
        m[3][2] = 1.0f;
        m[0][2] = 0.0f;
        m[1][2] = 0.0f;
        m[2][2] = 0.0f;
        D_003413D8 = func_002A9CA0(4);
        func_002A9D00(D_003413D8, m);
        D_003413E0 = func_002A9CA0(2);
        D_003413C0[0] = func_002A9CA0(0);
        D_003413C0[1] = func_002A9CA0(0);
        D_003413C0[2] = func_002A9CA0(0);
        D_003413C0[3] = func_002A9CA0(0);
        D_003413E4 = func_002A9CA0(7);
        if (capacity) {
            D_003413EC = capacity;
            alloc273(&D_003413E8, capacity);
        }
    }
    D_002DCED8++;
}
