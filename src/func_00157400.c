#include "common.h"

typedef struct { f32 x, y, z; } V3_157400;
typedef struct {
    s32 unk0;
    s32 unk4, unk8, unkC, unk10, unk14, unk18, unk1C, unk20;
    u8 pad24[0xC];
    u8 unk30[0x20];
    f32 unk50; s32 unk54; f32 unk58;
    u8 pad5C[0x14];
    V3_157400 unk70;
    u8 pad7C[0x10];
    f32 unk8C;
    s32 unk90, unk94;
    u8 pad98[8];
} D157400;
typedef struct { s32 unk0; f32 f[8]; s32 unk24; } T157400;
typedef struct { u8 pad0[0x2C]; s32 unk2C; u8 pad30[0xE0]; D157400 *unk110; u8 pad114[0x68]; T157400 unk17C; } O157400;
typedef struct { u8 pad0[0x54]; V3_157400 pos; } F157400;

extern void *func_0026DD50(s32, s32, s32);
extern void *func_002C5700(void *, s32, s32);
extern s32 func_001C8248(void *, char *, s32);
extern void func_00141068(void *);
extern s32 func_001CDC80(void *, char *);
extern void func_00288C08(char *);
extern F157400 *func_001C88D0(void *, char *);
extern void func_00275280(s32, void *);
extern f32 func_00143E10(f32, f32);
extern char D_002E8FF0[], D_002E9008[], D_002E9020[], D_002E9038[], D_002E9050[], D_002E9060[], D_002E9070[], D_002E9080[], D_002E9090[], D_002E9098[];

static inline void set157400(V3_157400 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
static inline void cpy157400(V3_157400 *d, V3_157400 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }

void func_00157400(O157400 *arg0) {
    D157400 *d;
    F157400 *f;
    V3_157400 *v;
    T157400 *t;

    d = func_0026DD50(0xA0, 1, 1);
    arg0->unk110 = d;
    func_002C5700(d, 0, 0xA0);
    d->unk10 = func_001C8248(arg0, D_002E8FF0, 1);
    d->unkC = func_001C8248(arg0, D_002E9008, 1);
    d->unk4 = func_001C8248(arg0, D_002E9020, 1);
    d->unk8 = func_001C8248(arg0, D_002E9038, 1);
    d->unk1C = func_001C8248(arg0, D_002E9050, 1);
    d->unk20 = func_001C8248(arg0, D_002E9060, 1);
    func_00141068(arg0);
    d->unk18 = func_001CDC80(arg0, D_002E9070);
    d->unk14 = func_001CDC80(arg0, D_002E9080);
    func_00288C08(D_002E9090);
    f = func_001C88D0(arg0, D_002E9098);
    if (f != 0) {
        cpy157400(&d->unk70, &f->pos);
    } else {
        set157400(&d->unk70, 800.0f, 600.0f, 200.0f);
    }
    v = (V3_157400 *)func_001C8248(arg0, D_002E9098, 0);
    if (v != 0) {
        cpy157400(&d->unk70, v);
    }
    t = &arg0->unk17C;
    t->unk0 = 0;
    t->f[0] = 1.0f;
    t->f[1] = 1.0f;
    t->f[2] = 1.0f;
    t->f[3] = 1.0f;
    t->f[4] = 1.0f;
    t->f[5] = 1.0f;
    t->f[6] = 1.0f;
    t->f[7] = 1.0f;
    t->unk24 = 0;
    d->unk90 = -1;
    d->unk94 = -1;
    func_00275280(arg0->unk2C, d->unk30);
    d->unk8C = func_00143E10(d->unk50, d->unk58);
}
