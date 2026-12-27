#include "common.h"

typedef struct { u8 pad[0x20]; u16 flags; } Node_227208;
typedef struct { u8 pad[0x24]; u8 b24; u8 b25; } Hit_227208;
typedef struct { u8 pad[0xC]; s32 type; } Cur_227208;
typedef struct {
    u8 pad0[0x40];
    s32 state;
    u8 pad44[0x2C4 - 0x44];
    char **unk2C4;
    u8 pad2C8[0xB08 - 0x2C8];
    u8 unkB08[0xB7C - 0xB08];
    f32 unkB7C;
    f32 unkB80;
    s32 unkB84;
    Cur_227208 *unkB88;
    s32 phase;
    Node_227208 *n0;
    Node_227208 *n1;
    Node_227208 *n2;
    Node_227208 *n3;
    f32 timer;
    char *unkBA4;
} Boss_227208;

extern char *func_001C8738(char *);
extern void func_002270D0(void);
extern void func_00224950(void);
extern s32 func_0024DD18(char *);
extern void func_0024D2C0(s32, s32);
extern void func_00275280(void *, void *);
extern void func_0018ED08(void *);
extern void func_001017B0(void *, s32, s32, f32);
extern void func_002241E0(char *);
extern void func_00225958(char *, void *);
extern void func_00254048(s32, s32, s32);
extern void func_001E8708(void);
extern void func_00224D28(char *, void *);
extern void func_00275300(s32, void *);
extern void func_00224AF8(char *, void *);
extern void func_00226520(char *, void *);
extern void func_00226A78(void *);
extern void func_00226510(void *);
extern void func_00226D68(void *);
extern f32 D_002DAB30;
extern s32 D_00320058;
extern f32 D_003364E0;
extern s32 D_00339160;

void func_00227208(void) {
    f32 mtx[16];
    char *sp40;
    char *sp44;
    char *obj = func_001C8738("trainboss");
    Boss_227208 *t = *(Boss_227208 **)(obj + 0x110);

    func_002270D0();
    func_00224950();
    switch (t->state) {
    case 1: {
        Hit_227208 *p;
        if (t->unkB80 < t->unkB7C) {
            t->unkB80 = t->unkB80 + D_002DAB30 * 75.0f;
        }
        p = (Hit_227208 *)(t->unkBA4 + 0x150);
        if (p->b25) {
            p->b24 = 0;
            t->timer = t->timer + D_002DAB30;
            if (t->timer > 1.0f) {
                p->b25 = 0;
            }
        }
        if (p->b24) {
            s32 h = func_0024DD18("trainboss.engine.hitfunnel");
            p->b24 = 0;
            switch (t->phase) {
            case 3:
                t->n0->flags |= 1;
                t->n1->flags -= 1;
                t->phase = 0;
                func_0024D2C0(h, 0);
                t->n0->flags |= 1;
                t->n1->flags |= 1;
                t->n2->flags |= 1;
                t->n3->flags &= ~1;
                t->state = 2;
                break;
            case 2:
                t->n1->flags |= 1;
                t->n2->flags -= 1;
                t->phase = 1;
                func_0024D2C0(h, 0);
                break;
            case 1:
                t->n2->flags |= 1;
                t->n3->flags -= 1;
                t->phase = 0;
                func_0024D2C0(h, 0);
                break;
            case 0:
                t->n3->flags |= 1;
                t->state = 2;
                func_0024D2C0(h, 0);
                break;
            }
            func_00275280(t->n0, mtx);
            func_0018ED08(&mtx[12]);
            func_001017B0(p, 0, 0, -1.0f);
            t->timer = 0.0f;
        }
        if (t->unkB88 != NULL && t->unkB88->type == 5 && t->unkB88 != (Cur_227208 *)t->unkB08) {
            t->state = 0;
            func_002241E0(obj);
        }
        func_00225958(obj, t);
        break;
    }
    case 2:
        t->state = 3;
    case 3:
        t->unkB80 -= D_002DAB30 * 100.0f;
        if (t->unkB80 < 0.0f) {
            t->unkB80 = 0.0f;
            t->state = 4;
            func_00254048(D_00339160, D_00320058, 0);
            func_001E8708();
        }
        break;
    case 0:
    case 4:
        break;
    }
    if (t->state == 1 || t->state == 3) {
        func_00224D28(obj, t);
        func_00275300(*(s32 *)(*t->unk2C4 + 0x2C), &sp40);
        func_00275300(*(s32 *)(D_0031BEB4.unk0 + 0x2C), &sp44);
        if (D_003364E0 - *(f32 *)(sp40 + 0x38) > 6400.0f) {
            func_00224AF8(obj, t);
        }
        func_00226520(obj, t);
    }
    func_00226A78(t);
    func_00226510(t);
    func_00226D68(t);
}
