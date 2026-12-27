#include "common.h"

typedef struct { f32 x, y, z; } V3_116650;
typedef struct { char p0[0x20]; u16 flags; } Obj_116650;
typedef struct { char p0[0x48]; f32 unk48; char p4C[0x10]; u8 unk5C; } Sub_116650;
typedef struct { char p0[0x2C]; Obj_116650 *model; char p30[0xE0]; Sub_116650 *unk110; } Coco_116650;
typedef struct { char p0[0x20]; char unk20[4]; u8 pending; u8 unk25; } Hit_116650;
typedef struct { char p0[0x2C]; void *model; char p30[0x68]; void *unk98; char p9C[0xB4]; Hit_116650 hit; } Ent_116650;
typedef struct {
    s32 state; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; char p18[0x1C]; f32 *unk34; s32 unk38; f32 *unk3C;
    char p40[0xC]; f32 *unk4C; f32 *unk50; s32 *unk54; char p58[0x18]; V3_116650 pos; char p7C[0x20]; s32 unk9C; s32 unkA0;
    s32 sub; char pA8[0xC8]; f32 unk170; char p174[0x14C]; f32 *unk2C0; s32 anim; s32 unk2C8; Coco_116650 *coco;
    char p2D0[0x10]; f32 unk2E0; char p2E4[0x18]; f32 timer; s32 unk300; s32 unk304; u8 unk308;
} Ai_116650;
extern f32 D_002DAB30;
extern char D_002E55A0[], D_002E5638[], D_002E5650[], D_002E5668[], D_002E5680[], D_002E5690[], D_002E56A0[], D_002E56B0[], D_002E56D0[], D_002E56F0[];
extern s32 D_0031BF64;
extern void func_00104D40(void *);
extern Coco_116650 *func_001159B0(void);
extern void func_00153D08(void *, void *);
extern void func_00153EC8(void *, void *);
extern void func_001C3310(void *);
extern f32 *func_001C8248(void *, char *, s32);
extern char *func_001C8808(void *, char *);
extern void func_001CE058(s32, s32, s32, s32, f32, f32);
extern f32 func_001CE368(s32);
extern s32 func_001CE448(s32);
extern void func_001CE8E0(void *, s32, s32, s32, f32, f32);
extern char *func_0023F970(void *);
extern void func_0023F9F0(void *);
extern s32 func_00259C20(void *, char *);
extern void func_00259CD8(void *, s32, void *);
extern void func_00274298(void *, s32);
extern void func_00274660(void *, void *, s32);
extern void func_00274ED8(void *, void *, s32);
extern void func_002751D8(void *);
extern void func_00275280(void *, void *);
extern void func_002756A8(void *, s32);
extern void func_0028D020(void *, void *);
extern void func_0028E660(void *);
extern void func_002D47E0(char *);

static inline void copy_116650(V3_116650 *d, f32 *s) {
    d->x = s[0];
    d->y = s[1];
    d->z = s[2];
}

void func_00116650(Ent_116650 *ent, Ai_116650 *ai) {
    switch (ai->state) {
    case 13: {
        f32 *p;
        ai->state = 14;
        ai->unk4C = func_001C8248(ent, D_002E5638, 1);
        ai->unk34 = func_001C8248(ent, D_002E5650, 1);
        ai->unk3C = func_001C8248(ent, D_002E5668, 0);
        ai->unk50 = func_001C8248(ent, D_002E5680, 1);
        ai->unk9C = 1;
        ai->unk4 = 10;
        ai->unk14 = 0;
        ai->unk10 = 0;
        ai->unkC = 0;
        *ai->unk2C0 = 2.0f;
        copy_116650(&ai->pos, (f32 *)(func_001C8808(ent, D_002E5690) + 0x54));
        p = func_001C8248(ent, D_002E56A0, 0);
        if (p != NULL) {
            copy_116650(&ai->pos, p);
        }
        func_00153EC8(ent, &ai->unk4);
        ai->unk304 = 0;
        {
            Hit_116650 *h = &ent->hit;
            h->unk25 = 0;
            h->pending = 0;
            func_001C3310(h->unk20);
        }
        ai->timer = 5.0f;
    }
    case 14:
        if (ent->hit.pending) {
            ai->unk304 = 1;
        }
        if (ai->timer > 0.0f) {
            f32 x = ai->pos.x;
            f32 y = ai->pos.y;
            ai->pos.y = ai->pos.x = 1000.0f;
            ai->timer -= D_002DAB30;
            func_00153D08(ent, &ai->unk4);
            ai->pos.x = x;
            ai->pos.y = y;
        } else {
            func_00153D08(ent, &ai->unk4);
        }
        switch (ai->sub) {
        case 107:
            if (ai->coco == NULL) {
                ai->coco = func_001159B0();
                if (ai->coco == NULL) {
                    func_002D47E0(D_002E56B0);
                    ai->sub = 102;
                    ai->unk170 = ai->unk2E0;
                    break;
                }
                {
                    Sub_116650 *s = ai->coco->unk110;
                    s->unk5C = ai->unk308;
                    s->unk48 = 1.25f;
                }
            }
            func_001CE058(ai->anim, 1, 0, 0xFFFF, 15.0f, 0.2f);
            func_00274298(ai->coco->model, D_0031BF64);
            func_00274660(*(void **)(func_0023F970(ent->model) + 0xE0), ai->coco->model, 8);
            ai->sub = 108;
            break;
        case 108:
            if (ai->coco != NULL) {
                f32 hand[16];
                f32 mtx[16];
                f32 t = func_001CE368(ai->anim);
                f32 gone = *func_001C8248(ent, D_002E56D0, 1);
                f32 appear = *func_001C8248(ent, D_002E56F0, 1);
                func_00259CD8(ent->unk98, func_00259C20(ent->unk98, D_002E55A0), hand);
                func_00275280(ent->model, mtx);
                func_0028D020(hand, mtx);
                func_0028E660(hand);
                func_00274ED8(ai->coco->model, hand, 0);
                if (appear <= t && (ai->coco->model->flags & 1)) {
                    func_002756A8(ai->coco->model, 1);
                    func_002751D8(ai->coco->model);
                    func_0023F9F0(ai->coco);
                }
                if (gone <= t) {
                    func_00104D40(ai->coco);
                    ai->coco = NULL;
                    ai->unk170 = ai->unk2E0;
                }
            } else if (!func_001CE448(ai->anim)) {
                ai->sub = 102;
                func_001CE8E0((char *)ent + 0x64, 2, ai->unk54[0], ai->unk54[1], *(f32 *)&ai->unk54[2], 0.2f);
            }
            break;
        }
        if (ai->unk304 && *ai->unk2C0 <= 1.0f) {
            ai->state = 15;
        }
        break;
    }
}
