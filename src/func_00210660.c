#include "common.h"

typedef struct { f32 x, y, z, w; } V4_210660;
typedef struct { f32 m[4][4]; } Mtx_210660;
typedef struct { s32 flag; f32 value; } Item_210660;
typedef struct {
    s32 obj;
    u8 pad4[0x90];
    V4_210660 v94;
    u8 padA4[0xB0 - 0xA4];
    V4_210660 vB0;
    V4_210660 vel;
    f32 d0;
    s32 d4;
    s32 d8;
    f32 dc;
    u8 padE0[4];
    Item_210660 items[4];
    u8 b104;
    u8 b105;
    u8 pad106[0x110 - 0x106];
} Slot_210660;
typedef struct {
    u8 pad0[0x10];
    s32 obj;
    u8 pad14[0x3F0 - 0x14];
    Slot_210660 slots[3];
    u8 pad720[0xB40 - 0x720];
    f32 fB40;
    f32 fB44;
} G_210660;
extern G_210660 D_0032EC70;
extern char D_002F3818[];
extern char D_002F38E8[];
extern u32 func_001C5B20(void);
extern f32 func_001C5B70(void);
extern char *func_001C8008(char *);
extern s32 func_00210A20(void *);
extern s32 func_00273758(s32, void *, void *, void *, s32, s32);
extern void func_00274ED8(s32, void *, s32);
extern void func_002751D8(s32);
extern void func_00275280(s32, void *);
extern void func_00275300(s32, void *);
extern s32 func_00275660(s32, char *, s32);
extern f32 func_0028B798(f32, f32);
extern void func_0028BA40(void *, void *);
extern void func_0028BC30(void *, void *, void *);
extern void func_0028C260(void *, void *);
extern void func_0028D7F8(void *, void *);
extern void func_0028D980(void *, void *);
extern void func_0028DF00(void *, f32, f32, f32);
extern void func_0028E660(void *);

static inline void set_210660(V4_210660 *d, V4_210660 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}

static inline void set3_210660(V4_210660 *d, f32 x, f32 y, f32 z) {
    d->x = x;
    d->y = y;
    d->z = z;
}

static inline void init_210660(V4_210660 *vel, V4_210660 *pos, f32 px, f32 vx, f32 pz, s32 *state, s32 side) {
    *state = side;
    vel->x = vx;
    pos->x = px;
    pos->z = pz;
    pos->y = 0.0f;
    pos->w = 1.0f;
    vel->w = 1.0f;
    vel->y = 0.0f;
    vel->z = 0.0f;
}

void func_00210660(s32 idx) {
    Mtx_210660 world;
    Mtx_210660 matrix;
    V4_210660 cross;
    V4_210660 start;
    V4_210660 dir;
    V4_210660 hit;
    void *inverse;
    Slot_210660 *slot = &D_0032EC70.slots[idx];
    V4_210660 *pos;
    V4_210660 *vel;
    s32 h;
    f32 t;
    f32 angle;
    s32 i;

    func_00275280(D_0032EC70.obj, &world);
    func_00275280(slot->obj, &matrix);
    if (!func_00210A20(slot)) {
        return;
    }
    if (func_001C5B70() < 0.5f) {
        init_210660(&slot->vel, (V4_210660 *)matrix.m[3], 1200.0f, -100.0f, slot->dc, &slot->d8, 0);
        pos = (V4_210660 *)matrix.m[3];
        vel = &slot->vel;
    } else {
        init_210660(&slot->vel, (V4_210660 *)matrix.m[3], -1200.0f, 100.0f, slot->dc, &slot->d8, 1);
        pos = (V4_210660 *)matrix.m[3];
        vel = &slot->vel;
    }
    func_0028D7F8(pos, &world);
    start.x = matrix.m[3][0];
    start.z = matrix.m[3][2];
    start.y = matrix.m[3][1] + 1000.0f;
    set3_210660(&dir, 0.0f, -6000.0f, 0.0f);
    func_0028BA40(&dir, &start);
    h = func_00275660(*(s32 *)(func_001C8008(D_002F3818) + 0x2C), D_002F38E8, 0x18);
    func_00275300(h, &inverse);
    func_0028D980(&start, inverse);
    func_0028D980(&dir, inverse);
    if (func_00273758(h, &start, &dir, &hit, 0, 0)) {
        func_0028D7F8(&hit, inverse);
        matrix.m[3][0] = hit.x;
        matrix.m[3][1] = hit.y;
        matrix.m[3][2] = hit.z;
    }
    set_210660(&slot->vB0, (V4_210660 *)matrix.m[3]);
    set_210660(&slot->v94, (V4_210660 *)matrix.m[3]);
    func_0028D7F8(vel, &world);
    func_0028BC30(&cross, vel, world.m[3]);
    func_0028C260(vel, &cross);
    angle = func_0028B798(cross.x, cross.z);
    func_0028DF00(&matrix, 0.0f, angle, 0.0f);
    func_0028E660(&matrix);
    func_00274ED8(slot->obj, &matrix, 0);
    func_002751D8(slot->obj);
    t = D_0032EC70.fB40;
    for (i = 0; i < 4; i++) {
        slot->items[i].flag = 1;
        slot->items[i].value = t;
        t += func_001C5B70() * D_0032EC70.fB44;
    }
    for (i = 0; i < 20; i++) {
        s32 a = func_001C5B20() & 3;
        s32 b = func_001C5B20() & 3;
        f32 tmp = slot->items[a].value;
        slot->items[a].value = slot->items[b].value;
        slot->items[b].value = tmp;
    }
    *(s32 *)((u8 *)slot + 0xA0) = 0;
    slot->b104 = 0;
    slot->d0 = func_001C5B70() * 5.0f + 9.0f;
    slot->b105 = func_001C5B20() % 15;
    slot->d4 = 1;
}
