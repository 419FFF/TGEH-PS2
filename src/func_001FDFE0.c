#include "common.h"

typedef struct { char pad0[0x2C]; void *node; } Obj1FD;
typedef struct { f32 m[12]; f32 x, y, z, w; } Mtx1FD;
typedef struct {
    Obj1FD *model; s32 active; s32 spiral; s32 unkC; f32 x, y, z; f32 speed; f32 phase; s32 unk24; s32 unk28;
    Obj1FD *shadow; Obj1FD *body; s32 unk34; void *fx0; void *fx1; f32 drop; f32 dropSpeed;
} Piece1FD;
typedef struct {
    char pad0[0x60]; f32 x, y, z; char pad6C[0x88 - 0x6C]; f32 top; char pad8C[0x890 - 0x8C];
    Piece1FD pieces[10]; char padB60[0x1164 - 0xB60]; f32 chance;
} Work1FD;
extern Work1FD D_00328EC0;
extern f32 D_002DAB30;
extern u32 D_00346208[11];
extern u32 D_00346234, D_00346238;
f32 func_0028AFE8(f32);
f32 func_0028B230(f32);
void func_002756A8(void *, s32);
void func_0028C990(Mtx1FD *);
void func_0028DF00(Mtx1FD *, f32, f32, f32);
void func_00274ED8(void *, Mtx1FD *, s32);
void func_0028DA20(Mtx1FD *, f32);
void func_001A4328(void *, s32, f32);
void func_001FAC48(f32, f32, s32);
static inline f32 min1FD(f32 a, f32 b) { return a < b ? a : b; }
static inline u32 rnd1FD(void) {
    u32 r = D_00346208[D_00346234] + D_00346208[D_00346238];
    D_00346208[D_00346234] = (r << 3) | (r >> 29);
    r = D_00346208[D_00346234];
    if (--D_00346234 >= 11) D_00346234 = 10;
    if (--D_00346238 >= 11) D_00346238 = 10;
    return r;
}
static inline f32 frand1FD(void) {
    u32 i = (rnd1FD() & 0x7FFFFF) | 0x3F800000;
    return *(f32 *)&i - 1.0f;
}

void func_001FDFE0(void) {
    s32 i;
    for (i = 0; i < 10; i++) {
        if (D_00328EC0.pieces[i].active) {
            f32 t;
            f32 radius;
            t = min1FD(1.0f, (D_00328EC0.top + 3000.0f - D_00328EC0.pieces[i].z) / 16000.0f);
            radius = (func_0028AFE8(t * 6.2831855f) + 2.0f * t) * 1000.0f;
            if (D_00328EC0.pieces[i].spiral) {
                D_00328EC0.pieces[i].x = func_0028AFE8(D_00328EC0.pieces[i].phase * D_00328EC0.pieces[i].speed) * radius + 0.0f;
                D_00328EC0.pieces[i].y = func_0028B230(D_00328EC0.pieces[i].phase * D_00328EC0.pieces[i].speed) * radius + 5000.0f;
                D_00328EC0.pieces[i].z -= D_002DAB30 * 2000.0f;
            } else {
                D_00328EC0.pieces[i].x += (D_00328EC0.x - D_00328EC0.pieces[i].x) * 0.07f;
                D_00328EC0.pieces[i].y += (D_00328EC0.y - D_00328EC0.pieces[i].y) * 0.07f;
                D_00328EC0.pieces[i].z -= D_002DAB30 * 6000.0f;
            }
            D_00328EC0.pieces[i].phase += D_002DAB30;
            if (D_00328EC0.pieces[i].z < D_00328EC0.z - 1000.0f) {
                D_00328EC0.pieces[i].active = 0;
                func_002756A8(D_00328EC0.pieces[i].model->node, 0);
                func_002756A8(D_00328EC0.pieces[i].shadow->node, 0);
                func_002756A8(D_00328EC0.pieces[i].fx0, 0);
                func_002756A8(D_00328EC0.pieces[i].fx1, 0);
            } else {
                Mtx1FD m;
                func_0028C990(&m);
                func_0028DF00(&m, 0.0f, 3.1415927f, 0.0f);
                m.x = D_00328EC0.pieces[i].x;
                m.y = D_00328EC0.pieces[i].y;
                m.z = D_00328EC0.pieces[i].z;
                func_00274ED8(D_00328EC0.pieces[i].body->node, &m, 0);
                if (D_00328EC0.pieces[i].spiral) {
                    func_0028DA20(&m, 4.0f);
                    func_00274ED8(D_00328EC0.pieces[i].shadow->node, &m, 0);
                } else {
                    f32 alpha;
                    func_0028DA20(&m, 3.0f);
                    func_00274ED8(D_00328EC0.pieces[i].body->node, &m, 0);
                    func_0028DA20(&m, 0.33333334f);
                    D_00328EC0.pieces[i].drop += D_00328EC0.pieces[i].dropSpeed * D_002DAB30;
                    D_00328EC0.pieces[i].dropSpeed += D_002DAB30 * 1500.0f;
                    alpha = 1.0f - D_00328EC0.pieces[i].drop / 2000.0f;
                    if (alpha < 0.0f) {
                        alpha = 0.0f;
                    }
                    func_001A4328(D_00328EC0.pieces[i].shadow->node, 1, alpha);
                    m.y -= D_00328EC0.pieces[i].drop;
                    func_0028DA20(&m, 4.0f);
                    func_00274ED8(D_00328EC0.pieces[i].shadow->node, &m, 0);
                }
                if (t * 16000.0f < 12000.0f) {
                    if (frand1FD() < D_00328EC0.chance) {
                        func_001FAC48(0.0f, 0.0f, i);
                    }
                }
            }
        }
    }
}
