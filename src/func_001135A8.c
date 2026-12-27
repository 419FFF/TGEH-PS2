#include "common.h"

typedef struct {
    s32 state; s32 unk4; s32 pad8[2];
    f32 m[4][4];
    f32 up[3]; u8 pad5C[0x24];
    f32 tumbleMin[3]; f32 tumbleRange[3]; s32 pad98[3];
    f32 delayMin; f32 delayRange; f32 delay; f32 ground; f32 gravity;
    f32 *damage; s32 hide; s32 model; s32 alpha; s32 padC8[2];
} S_35A8;
typedef struct { u8 pad0[0x2C]; void *model; u8 pad30[0xE0]; S_35A8 *unk110; } S_35A8_obj;

extern char D_002E5160[], D_002E5168[], D_002E5170[], D_002E5188[], D_002E5198[], D_002E51A8[];
extern char D_002E51B8[], D_002E51C8[], D_002E51D8[], D_002E51E8[], D_002E51F8[], D_002E5208[];
extern s32 D_0031BF58;
extern u32 D_00346208[];
extern s32 D_00346234;
extern s32 D_00346238;
extern s32 Model_Load(void *);
extern f32 *func_001C8248(void *, char *, s32);
extern void func_001C8D98(void *, f32 (*)[4]);
extern void func_0026D990(s32);
extern void func_0026D9D0(void);
extern void *func_0026DD50(s32, s32, s32);
extern void func_00274ED8(void *, f32 (*)[4], s32);
extern void func_002751D8(void *);
extern void func_0028BBF8(f32 *, f32 *, f32 *);
extern void func_0028C328(f32 *, f32);
extern void func_0028D5A8(f32 *, f32 (*)[4]);
extern f32 sqrtf(f32);
extern void func_002C5700(void *, s32, s32);

static inline void set3(f32 *d, f32 x, f32 y, f32 z) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

static inline void copy3(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline u32 rotl3(u32 v) { return (v << 3) | (v >> 29); }

static inline u32 random32(void) {
    s32 i = D_00346234;
    s32 j = D_00346238;
    u32 v;

    v = rotl3(D_00346208[i] + D_00346208[j]);
    D_00346208[D_00346234--] = v;
    if ((u32)D_00346234 > 10) {
        D_00346234 = 10;
    }
    if ((u32)--D_00346238 > 10) {
        D_00346238 = 10;
    }
    return v;
}

static inline f32 bitsToFloat(u32 b) {
    union { u32 u; f32 f; } c;
    c.u = b;
    return c.f;
}

static inline f32 randomFloat(void) {
    return bitsToFloat((random32() & 0x7FFFFF) | 0x3F800000) - 1.0f;
}

void func_001135A8(S_35A8_obj *arg0) {
    S_35A8 *s;
    f32 *q;
    f32 *up;
    f32 height;
    f32 v;

    func_0026D990(D_0031BF58);
    height = 200.0f;
    arg0->unk110 = func_0026DD50(0xD0, 1, 1);
    func_0026D9D0();
    s = arg0->unk110;
    func_002C5700(s, 0, 0xD0);
    func_001C8D98(arg0, s->m);
    func_00274ED8(arg0->model, s->m, 0);
    func_002751D8(arg0->model);
    q = func_001C8248(arg0, D_002E5160, 0);
    if (q != NULL) {
        height = *q;
    }
    q = func_001C8248(arg0, D_002E5168, 0);
    s->gravity = q != NULL ? *q * 1000.0f : 1000.0f;
    q = func_001C8248(arg0, D_002E5170, 0);
    if (q != NULL && q[0] == 0.0f && q[1] == 0.0f && q[2] == 0.0f) {
        set3(s->up, 0.0f, 1.0f, 0.0f);
        up = s->up;
    } else {
        f32 one;
        do {
            one = 1.0f;
        } while (0);
        up = s->up;
        up[0] = 0.0f;
        up[1] = 0.0f;
        up[2] = one;
        func_0028D5A8(up, s->m);
    }
    func_0028C328(up, sqrtf(2.0f * s->gravity * height) / s->up[1]);
    q = func_001C8248(arg0, D_002E5188, 0);
    if (q != NULL) {
        s->delayMin = *q;
    }
    q = func_001C8248(arg0, D_002E5198, 0);
    if (q != NULL) {
        s->delayRange = *q - s->delayMin;
    }
    q = func_001C8248(arg0, D_002E51A8, 0);
    if (q != NULL) {
        copy3(s->tumbleMin, q);
    }
    q = func_001C8248(arg0, D_002E51B8, 0);
    if (q != NULL) {
        func_0028BBF8(s->tumbleRange, q, s->tumbleMin);
    }
    q = func_001C8248(arg0, D_002E51C8, 0);
    if (q != NULL) {
        s->ground = s->m[3][1] + *q;
    } else {
        s->ground = s->m[3][1];
    }
    q = func_001C8248(arg0, D_002E51D8, 0);
    if (q != NULL) {
        v = *q;
        if (v != 0.0f) {
            s->hide = 1;
        }
    }
    s->damage = func_001C8248(arg0, D_002E51E8, 0);
    s->state = 1;
    q = func_001C8248(arg0, D_002E51F8, 0);
    if (q != NULL) {
        s->delay = *q * randomFloat();
        s->state = 0;
    }
    s->unk4 = 0;
    q = func_001C8248(arg0, D_002E5208, 0);
    if (q != NULL) {
        s->model = Model_Load(*(void **)q);
    }
    s->alpha = 0xFF;
}
