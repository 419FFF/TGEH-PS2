#include "common.h"

typedef struct { char *text; s32 id; void (*fn)(void); } MnItem;
typedef struct { s16 x, y; } MnVol;
extern s32 func_0017B8F8(MnItem *, MnItem *, MnItem *, MnItem *, MnItem *, MnItem *, MnItem *, MnItem *, MnItem *);
extern void func_0017BC00(char *, char *, s32);
extern char *func_001E1720(char *);
extern void func_00249D40(f32);
extern void func_0024E1B8(f32);
extern void func_00249D70(f32);
extern void func_00286190(s8, s8);
extern void func_0017E0A8(void), func_0017E1A8(void), func_0017E2A8(void), func_0017E9C0(void), func_0017EBA8(void), func_0017EBF8(void);
extern void func_0017ED30(void), func_0017F278(void), func_0017F7B0(void), func_0017FA48(void), func_0017FBD8(void), func_00180058(void), func_001801D0(void);
extern char D_002EB240[], D_002EB248[], D_002EB250[], D_002EB258[], D_002EB260[], D_002EB270[], D_002EB278[], D_002EB280[], D_002EB288[], D_002EB298[], D_002EB2A8[], D_002EB2B8[], D_002EB2C8[], D_002EB2D8[], D_002EB2E8[], D_002EB2F8[], D_002EB308[], D_002EB310[], D_002EB320[], D_002EB330[], D_002EB340[], D_002EB358[], D_002EB368[], D_002EB378[], D_002EB388[], D_002EB398[], D_002EB3A0[], D_002EB3B0[], D_002EB3B8[], D_002EB3C8[], D_002EB3D8[], D_002EB3E8[], D_002EB3F8[], D_002EB408[], D_002EB418[], D_002EB428[];
extern s32 D_0030D250[];
extern u8 D_00324528[];
extern MnVol D_00327AA0;
extern s8 *D_00327BB8;

#define IT(i, t, n, f) (i.text = (t), i.id = (n), i.fn = (f))

void func_0017BC80(void) {
    MnItem a, b, c, d, e, f, g;
    char title[0x30], t1[0x30], t2[0x30], t3[0x30], t4[0x30];
    char *ok = func_001E1720(D_002EB240);
    char *yes = func_001E1720(D_002EB248);
    char *no = func_001E1720(D_002EB250);
    char *retry = func_001E1720(D_002EB258);
    char *cont = func_001E1720(D_002EB260);
    char *empty = func_001E1720(D_002EB270);
    char *back = func_001E1720(D_002EB278);

    func_0017BC00(title, D_002EB280, 0);
    func_0017BC00(t1, D_002EB288, -1);
    func_0017BC00(t2, D_002EB298, -1);
    func_0017BC00(t3, D_002EB2A8, -1);
    IT(a, title, -1, 0);
    IT(b, 0, -1, 0);
    if (!D_00327BB8[0] && !D_00327BB8[0x106C] && !D_00327BB8[0x20D8]) {
        IT(c, t2, 0xA, 0);
        IT(d, t3, 7, 0);
    } else {
        D_00327AA0.x = (s8)D_00324528[0x1062];
        D_00327AA0.y = (s8)D_00324528[0x1063];
        IT(c, t2, 0xA, 0);
        IT(d, t3, 7, 0);
        func_00249D40(D_00327AA0.x * 0.1f);
        func_0024E1B8(D_00327AA0.x / 10.0f);
        func_00249D70(D_00327AA0.y * 0.1f);
        func_00286190(D_00324528[0x105D], D_00324528[0x105E]);
    }
    IT(e, t1, 2, 0);
    D_0030D250[0] = func_0017B8F8(&a, &b, &c, &d, &e, 0, 0, 0, 0);

    func_0017BC00(title, D_002EB2B8, 0);
    func_0017BC00(t1, D_002EB2C8, -1);
    func_0017BC00(t2, D_002EB2D8, -1);
    func_0017BC00(t3, D_002EB2E8, -1);
    func_0017BC00(t4, D_002EB2F8, -1);
    IT(a, title, -1, 0);
    IT(b, 0, -1, 0);
    IT(c, t1, 4, 0);
    IT(d, t2, 1, 0);
    IT(e, t3, 3, 0);
    IT(f, t4, 5, 0);
    IT(g, back, 0, 0);
    D_0030D250[2] = func_0017B8F8(&a, &b, &c, &d, &e, &f, &g, 0, 0);

    func_0017BC00(title, D_002EB2C8, 0);
    IT(a, 0, -1, 0);
    IT(b, title, -1, 0);
    IT(c, 0, -1, 0);
    IT(d, D_002EB308, 2, func_00180058);
    D_0030D250[4] = func_0017B8F8(&a, &b, &c, &d, 0, 0, 0, 0, 0);

    func_0017BC00(title, D_002EB2D8, 0);
    IT(a, 0, -1, 0);
    IT(b, title, -1, 0);
    IT(c, 0, -1, 0);
    IT(d, D_002EB308, 2, func_001801D0);
    D_0030D250[1] = func_0017B8F8(&a, &b, &c, &d, 0, 0, 0, 0, 0);

    func_0017BC00(title, D_002EB2E8, 0);
    func_0017BC00(t1, D_002EB310, -1);
    IT(a, title, -1, 0);
    IT(b, 0, -1, 0);
    IT(c, t1, 6, 0);
    IT(d, 0, -1, 0);
    IT(e, 0, -1, 0);
    IT(f, 0, -1, 0);
    IT(g, back, 2, 0);
    D_0030D250[3] = func_0017B8F8(&a, &b, &c, &d, &e, &f, &g, 0, 0);

    func_0017BC00(title, D_002EB310, 0);
    IT(a, 0, -1, 0);
    IT(b, 0, 3, func_0017FA48);
    IT(c, title, -1, 0);
    D_0030D250[6] = func_0017B8F8(&a, &b, &c, 0, 0, 0, 0, 0, 0);

    func_0017BC00(title, D_002EB2F8, 0);
    func_0017BC00(t1, D_002EB320, -1);
    IT(a, title, -1, 0);
    IT(b, 0, -1, 0);
    IT(c, t1, 2, func_0017FBD8);
    D_0030D250[5] = func_0017B8F8(&a, &b, &c, 0, 0, 0, 0, 0, 0);

    func_0017BC00(title, D_002EB330, 0);
    IT(a, title, -1, 0);
    IT(b, 0, -1, 0);
    IT(c, empty, 0xB, func_0017E9C0);
    IT(d, empty, 0xB, func_0017E9C0);
    IT(e, empty, 0xB, func_0017E9C0);
    IT(f, 0, -1, 0);
    D_0030D250[10] = func_0017B8F8(&a, &b, &c, &d, &e, &f, 0, 0, 0);

    func_0017BC00(title, D_002EB340, 2);
    func_0017BC00(t1, D_002EB358, 2);
    IT(a, title, -1, 0);
    IT(b, 0, -1, 0);
    IT(c, t1, -1, 0);
    IT(d, no, 0xE, 0);
    IT(e, yes, 0xC, 0);
    IT(f, 0, -1, 0);
    D_0030D250[11] = func_0017B8F8(&a, &b, &c, &d, &e, &f, 0, 0, 0);

    func_0017BC00(title, D_002EB368, 0);
    IT(a, title, -1, 0);
    IT(b, 0, 0xD, func_0017E2A8);
    IT(c, 0, -1, 0);
    D_0030D250[12] = func_0017B8F8(&a, &b, &c, 0, 0, 0, 0, 0, 0);

    func_0017BC00(title, D_002EB378, 0);
    IT(a, 0, -1, 0);
    IT(b, 0, -1, 0);
    IT(c, title, 0xA, func_0017F7B0);
    D_0030D250[7] = func_0017B8F8(&a, &b, &c, 0, 0, 0, 0, 0, 0);

    func_0017BC00(title, D_002EB388, 0);
    IT(a, title, -1, 0);
    IT(b, 0, -1, 0);
    IT(c, D_002EB398, 0x10, func_0017F278);
    IT(d, D_002EB398, 0x10, func_0017F278);
    IT(e, D_002EB398, 0x10, func_0017F278);
    IT(f, 0, -1, 0);
    D_0030D250[8] = func_0017B8F8(&a, &b, &c, &d, &e, &f, 0, 0, 0);

    func_0017BC00(title, D_002EB3A0, 0);
    func_0017BC00(t1, D_002EB3B0, 0);
    IT(a, title, -1, 0);
    IT(b, t1, -1, 0);
    IT(c, 0, -1, 0);
    IT(d, no, 8, 0);
    IT(e, yes, 0x11, func_0017ED30);
    IT(f, 0, 8, 0);
    D_0030D250[16] = func_0017B8F8(&a, &b, &c, &d, &e, &f, 0, 0, 0);

    func_0017BC00(title, D_002EB3B8, 2);
    func_0017BC00(t1, D_002EB3C8, 2);
    IT(a, 0, -1, 0);
    IT(b, title, -1, 0);
    IT(c, t1, -1, 0);
    IT(d, 0, -1, 0);
    IT(e, ok, 0xE, 0);
    D_0030D250[15] = func_0017B8F8(&a, &b, &c, &d, &e, 0, 0, 0, 0);

    func_0017BC00(title, D_002EB3D8, 2);
    func_0017BC00(t1, D_002EB3E8, 0);
    IT(a, title, -1, 0);
    IT(b, t1, -1, 0);
    IT(c, 0, -1, 0);
    IT(d, back, 0xE, 0);
    IT(e, cont, 0, func_0017EBA8);
    D_0030D250[9] = func_0017B8F8(&a, &b, &c, &d, &e, 0, 0, 0, 0);

    func_0017BC00(title, D_002EB3F8, 0);
    func_0017BC00(t1, D_002EB408, 2);
    func_0017BC00(t2, D_002EB418, 2);
    IT(a, title, -1, 0);
    IT(b, 0, -1, 0);
    IT(c, t1, -1, 0);
    IT(d, t2, -1, 0);
    IT(e, 0, 0xE, func_0017EBF8);
    D_0030D250[17] = func_0017B8F8(&a, &b, &c, &d, &e, 0, 0, 0, 0);

    func_0017BC00(title, D_002EB428, 0);
    func_0017BC00(t1, D_002EB408, 2);
    func_0017BC00(t2, D_002EB418, 2);
    IT(a, title, -1, 0);
    IT(b, 0, -1, 0);
    IT(c, t1, -1, 0);
    IT(d, t2, -1, 0);
    IT(e, 0, 0, func_0017E1A8);
    D_0030D250[13] = func_0017B8F8(&a, &b, &c, &d, &e, 0, 0, 0, 0);

    IT(a, 0, 0, func_0017E0A8);
    D_0030D250[14] = func_0017B8F8(&a, 0, 0, 0, 0, 0, 0, 0, 0);
}
