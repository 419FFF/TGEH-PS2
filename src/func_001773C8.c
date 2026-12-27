#include "common.h"

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec1773;
typedef struct { Vec1773 r[4]; } Mtx1773;
typedef struct {
    u8 pad0[0x48];
    u8 pos[0xC];
    f32 ex, ey, ez;
} Obj1773;
extern s32 D_002DA200[];
extern Obj1773 *D_0030CF58[];
void func_00275280(s32, Mtx1773 *);
void func_0028BC30(Vec1773 *, Vec1773 *, void *);
void func_0028D898(Vec1773 *, Vec1773 *, Obj1773 *);

static inline f32 abs1773(f32 x) {
    if (!(x >= 0.0f)) {
        x = -x;
    }
    return x;
}

s32 func_001773C8(void) {
    Mtx1773 m;
    Vec1773 v;
    Vec1773 d;
    s32 i;

    func_00275280(*(s32 *)(D_0031BEB4.unk0 + 0x2C), &m);
    for (i = 0; i < D_002DA200[0]; i++) {
        func_0028BC30(&v, &m.r[3], D_0030CF58[i]->pos);
        func_0028D898(&d, &v, D_0030CF58[i]);
        if (abs1773(d.x) < D_0030CF58[i]->ex
            && abs1773(d.y) < D_0030CF58[i]->ey
            && abs1773(d.z) < D_0030CF58[i]->ez) {
            return 1;
        }
    }
    return 0;
}
