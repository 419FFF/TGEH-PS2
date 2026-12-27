#include "common.h"

typedef int qw128 __attribute__((mode(TI)));
typedef struct { qw128 q[4]; } Mtx19B;
typedef struct {
    f32 f0, f4, f8, fC, f10, f14, f18;
    s32 id;
    Mtx19B mtx;
    s32 unk60;
    s32 pad[3];
} Entry19B;
extern u32 D_002DA380[];
extern Entry19B D_0030EDB0[];
extern void func_00283A88(f32, f32, f32, f32);
extern s32 func_0019B788(s32);
extern void func_0019B850(f32, f32, f32, f32, f32, f32, f32);
extern void func_0019BA68(s32, Mtx19B *);
extern s32 func_001998E8(s32);
extern void func_001BD5D8(s32);
extern s32 func_0026C5E0(s32);
extern void func_0026C650(s32);
extern void func_0026CD88(void);
extern void func_00274ED8(s32, s32, s32);
extern void func_00277C08(void);
extern u8 *D_00320058[];

void func_0019BBB8(void) {
    func_00283A88(-1.0f, 1.0f, -1.0f, 1.0f);
}

void func_0019BF08(s32 id, Mtx19B *mtx, s32 arg6, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g) {
    if (D_002DA380[0] < 0x40) {
        Entry19B *p = &D_0030EDB0[D_002DA380[0]];
        p->f0 = a;
        p->f4 = b;
        p->f8 = c;
        p->fC = d;
        p->f10 = e;
        p->f14 = f;
        p->f18 = g;
        p->id = id;
        p->mtx = *mtx;
        p->unk60 = arg6;
        D_002DA380[0]++;
    }
}

void func_0019C050(void) {
    u32 i;
    for (i = 0; i < D_002DA380[0]; i++) {
        if (func_0019B788(D_0030EDB0[i].id) != 0) {
            func_0019B850(D_0030EDB0[i].f10, D_0030EDB0[i].f18, D_0030EDB0[i].f14, D_0030EDB0[i].f0, D_0030EDB0[i].f4, D_0030EDB0[i].f8, D_0030EDB0[i].fC);
            func_0019BA68(D_0030EDB0[i].id, &D_0030EDB0[i].mtx);
            func_0019BBB8();
        }
    }
}

void func_00199900(s32 arg0, s32 arg1) {
    s32 obj = func_001998E8(arg0);
    if (obj != 0) {
        s32 saved;
        func_0026CD88();
        saved = func_0026C5E0(*(s32 *)(D_00320058[0] + 0x2C));
        func_00274ED8(obj, arg1, 0);
        func_001BD5D8(obj);
        func_00277C08();
        func_0026C650(saved);
    }
}
