#include "common.h"

typedef struct { f32 x, y, z; } Vec3_125;
typedef struct {
    s32 state;
    char pad4[0xC];
    f32 m10[16];
    f32 m50[16];
    char pad90[8];
    Vec3_125 v98;
    char padA4[0xC];
    Vec3_125 vB0;
    char padBC[0x60];
    Vec3_125 v11C;
    Vec3_125 v128;
    char pad134[0x6C];
    s32 x1A0;
    s32 x1A4;
    s32 x1A8;
    char pad1AC[8];
    s32 x1B4;
    s32 x1B8;
    s32 x1BC;
    char pad1C0[8];
    s32 x1C8;
    char pad1CC[4];
    s32 x1D0;
    char pad1D4[0xC];
    s32 x1E0;
    s32 x1E4;
    s32 x1E8;
    s32 x1EC;
    s32 x1F0;
    char pad1F4[0x14];
    f32 x208;
    f32 x20C;
    char pad210[4];
    s32 x214;
    char pad218[0x24];
    void *x23C;
} Data125;
typedef struct { f32 a, b, c, d, e, f, g, h, i, j, k; } Box125;
typedef struct {
    char pad0[0xC];
    char *name;
    char pad10[5];
    u8 type;
    char pad16[0x16];
    void *x2C;
    char pad30[0x34];
    s32 x64;
    char pad68[0xA8];
    Data125 *data;
    char pad114[0x3C];
    char x150[0x2C];
    Box125 box;
} Obj125;
typedef struct { s32 a, b; f32 c; } Frame125;

extern s32 D_002D9C78;
extern s32 D_002D9C7C;
extern s32 D_002D9C80;
extern s32 D_002D9C88;
extern char D_002E6508[];
extern char D_002E6588[];
extern char D_002E6598[];
extern s32 D_00300128;
extern f32 D_003006A0;
extern char D_00301480[];
extern s32 D_003017B4;
extern f32 D_0030AFA8;
extern s32 D_0031BECC;
extern s32 D_0031BF68;
extern u8 D_0032558C;

extern void func_001017B0(void *, f32, s32, s32);
extern void func_00102B58(void *, s32);
extern void func_00122498(void *);
extern void func_00173F50(void *, char *);
extern void func_00175308(f32);
extern void func_001A4328(void *, s32, f32);
extern void func_001A4F20(s32, s32);
extern void func_001C6280(void *, s32);
extern s32 func_001C8008(char *);
extern Frame125 *func_001C8248(void *, char *, s32);
extern void func_001C90B8(s32);
extern void func_001CE8E0(void *, s32, s32, s32, f32, f32);
extern void func_001D2608(s32);
extern void func_00275280(void *, f32 *);
extern void func_002756A8(void *, s32);
extern f32 func_0028B230(f32);
extern void *func_002C5700(void *, s32, s32);
extern s32 func_002C6228(char *, const char *, ...);

static inline void setVec125(Vec3_125 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void initBox125(Box125 *b) {
    b->a = 1.0f;
    b->b = 1.0f;
    b->c = 0.0f;
    b->d = 0.0f;
    b->e = 0.0f;
    b->f = 0.0f;
    b->g = 0.0f;
    b->h = 0.0f;
    b->i = 1.0f;
    b->j = 0.0f;
    b->k = 1.0f;
}

static inline void copyMtx125(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
    d[4] = s[4];
    d[5] = s[5];
    d[6] = s[6];
    d[7] = s[7];
    d[8] = s[8];
    d[9] = s[9];
    d[10] = s[10];
    d[11] = s[11];
    d[12] = s[12];
    d[13] = s[13];
    d[14] = s[14];
    d[15] = s[15];
}

void func_00125A78(Obj125 *obj) {
    char buf[0x40];
    Data125 *data;
    Frame125 *frame;

    D_002D9C88 = 0;
    if (obj->type != 0x15) {
        func_00102B58(obj, 0x15);
        return;
    }
    D_003006A0 = func_0028B230(0.76794493f);
    D_0030AFA8 = 0.76794493f;
    func_002C5700(D_00301480, 0, 0x28);
    D_002D9C78 = 0;
    D_002D9C7C = 0;
    D_002D9C80 = 0;
    initBox125(&obj->box);
    data = obj->data;
    data->state = 2;
    setVec125(&data->v98, 0.0f, 0.0f, 0.0f);
    setVec125(&data->vB0, 0.0f, 0.0f, 0.0f);
    data->x1A0 = 0;
    data->x1A4 = 0;
    setVec125(&data->v11C, 0.0f, 1000000.0f, 0.0f);
    setVec125(&data->v128, 0.0f, 0.0f, 0.0f);
    data->x208 = -1.0f;
    data->x1E4 = -1;
    data->x1A8 = 0;
    data->x1B4 = 0;
    data->x20C = -1.0f;
    func_00173F50(obj, D_002E6588);
    data->x1E8 = 0;
    func_002C6228(buf, D_002E6598, obj->name);
    func_001C90B8(func_001C8008(buf));
    func_00122498(obj);
    data->x1BC = 0;
    D_0031BF68 = 0;
    data->x1F0 = -1;
    data->x214 = 0;
    data->x1C8 = 1;
    frame = func_001C8248(obj, D_002E6508, 0);
    func_001CE8E0(&obj->x64, 1, frame->a, frame->b, frame->c, 0.0f);
    D_0031BECC = 0;
    D_00300128 = 0;
    func_001A4F20(0, 1);
    func_001C90B8(data->x1E0);
    data->x1D0 = 0;
    func_002756A8(data->x23C, 0);
    D_003017B4 = 0;
    func_002C5700(obj->x150, 0, 0x2C);
    if (!D_0032558C) {
        func_001D2608(9);
    }
    func_001017B0(obj->x150, 1.0f, 0, 0);
    func_001A4328(obj->x2C, 1, 1.0f);
    func_001C6280(obj->x2C, 0);
    func_00175308(2.0f);
    func_00275280(obj->x2C, data->m10);
    copyMtx125(data->m50, data->m10);
}
