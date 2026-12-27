#include "common.h"

typedef struct { f32 x, y, z; } V3_14A810;
typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) M_14A810;
typedef struct {
    s32 unk0;
    s32 unk4, unk8, unkC, unk10, unk14, unk18, unk1C, unk20, unk24;
    s32 pad28[2];
    V3_14A810 unk30;
    s32 unk3C;
    V3_14A810 unk40;
    f32 unk4C;
    V3_14A810 unk50;
} D14A810;
typedef struct { s32 unk0, unk4; } P14A810;
typedef struct { u8 pad0[0x2C]; s32 unk2C; u8 pad30[0xB8]; V3_14A810 unkE8; u8 padF4[0x1C]; D14A810 *unk110; u8 pad114[0x1C]; P14A810 unk130; } O14A810;
typedef struct { u8 pad0[0x54]; V3_14A810 pos; } F14A810;

extern void *func_0026DD50(s32, s32, s32);
extern s32 func_00145890(s32, s32, s32, void *);
extern s32 func_001C8248(void *, char *, s32);
extern F14A810 *func_001C8808(void *, char *);
extern void func_00275280(s32, M_14A810 *);
extern void func_0028D7F8(V3_14A810 *, M_14A810 *);
extern void func_0028C0A0(V3_14A810 *);
extern f32 func_00143E10(f32, f32);
extern s32 D_0031BF2C;
extern char D_002E8320[], D_002E8338[], D_002E8350[], D_002E8360[], D_002E8370[], D_002E8388[], D_002E83A0[], D_002E83B8[], D_002E83D0[], D_002E83E0[];

static inline void set14A810(V3_14A810 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
static inline void cpy14A810(V3_14A810 *d, V3_14A810 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }

void func_0014A810(O14A810 *obj) {
    M_14A810 mtx;
    V3_14A810 pos;
    V3_14A810 facing;
    D14A810 *d;
    V3_14A810 *v;
    V3_14A810 *q;
    P14A810 *params = &obj->unk130;

    d = func_0026DD50(0x5C, 1, 1);
    obj->unk110 = d;
    v = &d->unk30;
    d->unk3C = func_00145890(D_0031BF2C, 0x1F, params->unk4, obj);
    d->unk8 = func_001C8248(obj, D_002E8320, 0);
    d->unk4 = func_001C8248(obj, D_002E8338, 0);
    d->unkC = func_001C8248(obj, D_002E8350, 0);
    d->unk10 = func_001C8248(obj, D_002E8360, 0);
    d->unk18 = func_001C8248(obj, D_002E8370, 0);
    d->unk1C = func_001C8248(obj, D_002E8388, 0);
    d->unk14 = func_001C8248(obj, D_002E83A0, 0);
    d->unk20 = func_001C8248(obj, D_002E83B8, 0);
    cpy14A810(v, &func_001C8808(obj, D_002E83D0)->pos);
    q = (V3_14A810 *)func_001C8248(obj, D_002E83D0, 0);
    if (q != 0) {
        cpy14A810(v, q);
    }
    d->unk24 = func_001C8248(obj, D_002E83E0, 0);
    func_00275280(obj->unk2C, &mtx);
    cpy14A810(&pos, &obj->unkE8);
    pos.y = 0.0f;
    func_0028D7F8(&pos, &mtx);
    cpy14A810(&d->unk40, &pos);
    facing.y = 0.0f;
    facing.x = mtx.m[2][0];
    facing.z = mtx.m[2][2];
    func_0028C0A0(&facing);
    d->unk4C = func_00143E10(facing.x, facing.z);
    set14A810(&d->unk50, 0.0f, 1.0f, 0.0f);
}
