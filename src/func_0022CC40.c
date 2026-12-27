#include "common.h"

typedef struct { s32 obj; s32 state; f32 timer; s32 unkC; s32 unk10; s32 anim; s32 unk18[3]; } WHitter;
typedef struct { s32 obj; s32 state; f32 timer; s32 unkC; s32 anim0; s32 anim1; s32 unk18; s32 unk1C; } WCam;
typedef struct { f32 timer; s32 state; WHitter hitter; WCam cam; } Whack;
typedef struct { char _0[0x10]; s16 count; char _12[6]; } WPlayer;
typedef struct { char _0[0x10]; WPlayer *players; } WGame;
typedef struct { char _0[0x2C]; void *node; } WObj;
typedef struct { f32 x, y, z; } WPos;
typedef struct { f32 m[4][4]; } WMtx __attribute__((aligned(16)));

extern Whack D_00337E40;
extern WHitter D_00337E48[];
extern WPos D_00337EA0;
extern f32 D_002DAB30;
extern s32 D_003279d8;
extern WGame *D_0031BEC4;
extern char D_002F5BF0[], D_002F5C18[], D_002F5C28[];
extern char D_003019B0[];
extern const WPos D_002F5CC0;

extern void func_001CE058(s32, s32, s32, s32, f32, f32);
extern f32 func_001CE368(s32);
extern void func_001CE3D0(s32, f32);
extern void func_0022C3A0(s32, char *);
extern WObj *func_001C8008(char *);
extern void func_00275280(void *, WMtx *);
extern void func_0022C918(WHitter *);
extern void func_0022C5F8(WCam *);
extern void func_0028C990(WMtx *);
extern void func_00101418(WMtx *, char *, WPos *);

static inline void wset(WPos *p, f32 x, f32 y, f32 z) {
    p->x = x;
    p->y = y;
    p->z = z;
}

void func_0022CC40(void) {
    WMtx m;

    D_00337E40.timer += D_002DAB30;
    switch (D_00337E40.state) {
    case 0:
        if (D_0031BEC4->players[D_003279d8].count > 0) {
            f32 t;
            D_00337E40.timer = 0.0f;
            t = D_00337E40.timer;
            D_00337E40.state = 1;
            D_00337E40.cam.unk1C = 0;
            func_001CE058(D_00337E40.cam.anim0, 1, 0, 8, 24.0f, t);
            D_00337E40.cam.state = 1;
            func_001CE058(D_00337E40.hitter.anim, 2, 0, 0xFFFF, 24.0f, t);
            D_00337E40.hitter.state = 1;
            D_00337E40.hitter.timer = t;
        }
        break;
    case 1: {
        f32 t;
        if (D_0031BEC4->players[D_003279d8].count > 0 && D_00337E40.cam.state == 2) {
            func_001CE058(D_00337E40.cam.anim1, 1, 8, 0xFFFF, 24.0f, 0.0f);
            D_00337E40.cam.timer = 0.0f;
            D_00337E40.cam.state = 3;
        }
        t = func_001CE368(D_00337E40.cam.anim1);
        if (t >= 18.0f && t < 30.0f) {
            func_001CE3D0(D_00337E40.cam.anim1, 34.0f);
        }
        if (D_00337E40.cam.state == 5 && D_00337E40.hitter.state == 5 && D_0031BEC4->players[D_003279d8].count > 0) {
            D_00337E40.state = 0;
            D_00337E40.hitter.state = 0;
            D_00337E40.cam.state = 0;
            func_0022C3A0(D_00337E40.hitter.obj, D_002F5C18);
            func_0022C3A0(D_00337E40.cam.obj, D_002F5C28);
            func_00275280(func_001C8008(D_002F5BF0)->node, &m);
            D_00337EA0.x = m.m[3][0];
            D_00337EA0.y = m.m[3][1];
            D_00337EA0.z = m.m[3][2];
        }
        break;
    }
    case 2:
        D_00337E40.state = 0;
        D_00337E40.hitter.state = 0;
        D_00337E40.cam.state = 0;
        func_0022C3A0(D_00337E40.hitter.obj, D_002F5C18);
        func_0022C3A0(D_00337E40.cam.obj, D_002F5C28);
        func_00275280(func_001C8008(D_002F5BF0)->node, &m);
        wset(&D_00337EA0, m.m[3][0], m.m[3][1], m.m[3][2]);
        break;
    }
    func_0022C918(D_00337E48);
    func_0022C5F8((WCam *)(D_00337E48 + 1));
    func_0028C990(&m);
    wset((WPos *)m.m[3], D_00337EA0.x, D_00337EA0.y, D_00337EA0.z);
    {
        WPos v = D_002F5CC0;
        func_00101418(&m, D_003019B0, &v);
    }
}
