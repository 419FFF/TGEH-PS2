#include "common.h"

typedef struct { f32 x, y, z; } V_12DF88;
typedef struct { char pad0[0x20]; u16 flags; } O_12DF88;
typedef struct { char pad0[0x2C]; void *unk2C; } E_12DF88;
typedef struct { char pad0[0x2C]; void *unk2C; char pad30[0xC4]; V_12DF88 pos; } A_12DF88;
typedef struct {
    char pad0[0xA8];
    f32 unkA8;
    char padAC[0x24C - 0xAC];
    E_12DF88 *parts[5];
    char pad260[0x354 - 0x260];
    s32 unk354;
    f32 unk358;
    f32 unk35C;
    char pad360[0x370 - 0x360];
    s32 unk370;
    V_12DF88 unk374;
    f32 unk380;
    char pad384[0x390 - 0x384];
    char unk390[0x40];
    f32 unk3D0;
    f32 unk3D4;
    char pad3D8[8];
    s32 unk3E0;
} B_12DF88;

extern char *D_0031BF30;
extern V_12DF88 D_003006B8;
extern char D_002E6248[], D_002E6298[], D_002E6FD8[], D_002E6FF0[], D_002E7008[], D_002E7020[];
extern s32 func_002C7DC8(void *, const char *);
extern E_12DF88 *func_001C8738(const char *);
extern void func_00275280(void *, void *);
extern O_12DF88 *func_00275660(void *, const char *, s32);
extern void func_001A4F20(s32, s32);
extern void func_00122A80(const char *);
extern void func_0012D3E0(void *, void *);
extern u8 func_001CA358(void);
extern void func_00123BF8(void *, V_12DF88 *, V_12DF88 *, f32, s32);
extern f32 func_00122960(f32, f32, f32, f32, f32);
extern void func_00122A18(const char *, s32, s32, f32);
extern void func_002756A8(void *, s32);

static inline void set_12DF88(V_12DF88 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
static inline void cpy_12DF88(V_12DF88 *d, V_12DF88 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }

void func_0012DF88(A_12DF88 *a, B_12DF88 *b) {
    O_12DF88 *o;
    f32 d, vol;

    if (func_002C7DC8(**(void ***)(D_0031BF30 + 0x1C), D_002E6FD8) == 0) {
        b->unk370 = 1;
        set_12DF88(&b->unk374, 0.0f, 0.0f, 1.0f);
        b->unk380 = 0.0f;
        func_00275280(func_001C8738(D_002E6FF0)->unk2C, b->unk390);
        b->unk3D0 = 0.0f;
        b->unk3D4 = 3.0f;
    } else {
        b->unk370 = 0;
    }
    o = func_00275660(a->unk2C, D_002E6248, 0x18);
    if (o) o->flags |= 1;
    func_001A4F20(0, 1);
    func_00122A80(D_002E6298);
    b->unk354 = 0;
    b->unk3E0 = 0;
    func_0012D3E0(a, b);
    b->unk358 = 0.0f;
    b->unk35C = 0.5f;
    if (func_001CA358() & 0x80) {
        V_12DF88 pos, rot;
        cpy_12DF88(&pos, &a->pos);
        cpy_12DF88(&rot, &D_003006B8);
        func_00123BF8(b, &pos, &rot, 0.5f, 0);
    }
    d = -b->unkA8;
    if (d < 1200.0f) {
        vol = func_00122960(d, 500.0f, 1200.0f, 0.2f, 0.8f);
        func_00122A18(D_002E7008, D_0031BEB4.unk0, 0, vol);
    } else {
        vol = func_00122960(d, 1200.0f, 1500.0f, 0.5f, 1.0f);
        func_00122A18(D_002E7020, D_0031BEB4.unk0, 0, vol);
    }
    if (b->parts[0]) func_002756A8(b->parts[0]->unk2C, 1);
    if (b->parts[1]) func_002756A8(b->parts[1]->unk2C, 1);
    if (b->parts[2]) func_002756A8(b->parts[2]->unk2C, 1);
    if (b->parts[3]) func_002756A8(b->parts[3]->unk2C, 1);
    if (b->parts[4]) func_002756A8(b->parts[4]->unk2C, 1);
}
