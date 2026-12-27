#include "common.h"

typedef struct { f32 pos[3]; s32 unkC; void *obj; s32 unk14; f32 unk18; s32 unk1C; s32 unk20; u8 unk24; s32 unk28; } Hit101AE0;
typedef struct {
    u8 pad0[0x2C]; s32 unk2C;
    u8 pad30[0xE8 - 0x30]; f32 unkE8[3];
    f32 unkF4;
    u8 padF8[0x150 - 0xF8]; Hit101AE0 hit;
} Player101AE0;
extern s32 D_003390E4, D_003390E8, D_003390EC;
void func_0028D7F8(f32 *, void *);
void func_00275280(s32, void *);
s32 func_00265938(f32 *, f32, f32 *, f32 *);
s32 func_00101050(void *);
void func_002C5700(void *, s32, s32);
void func_00254048(s32, void *, void *);
static inline void copy3_101AE0(f32 *d, f32 *s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; }
#define PL (*(Player101AE0 **)&D_0031BEB4)

s32 func_00101AE0(u8 *obj, f32 *pos, void *a2, u8 a3, f32 range) {
    f32 p[4];
    f32 m[16];
    f32 q[4];

    copy3_101AE0(p, pos);
    func_0028D7F8(p, a2);
    func_00275280(PL->unk2C, m);
    copy3_101AE0(q, PL->unkE8);
    func_0028D7F8(q, m);
    if (func_00265938(p, range, q, &PL->unkF4)) {
        if (!func_00101050(PL)) {
            func_002C5700(&PL->hit, 0, 0x2C);
            PL->hit.unk24 = 1;
            {
                Player101AE0 *d = PL;
                d->hit.obj = obj;
                if (obj[0x13] == 5) {
                    d->hit.unk28 = 1;
                } else {
                    d->hit.unk28 = 0;
                }
            }
            copy3_101AE0(PL->hit.pos, p);
            {
                Player101AE0 *e = PL;
                e->hit.unk18 = a3;
                func_00254048(D_003390E4, e, obj);
            }
            func_00254048(D_003390E8, PL, obj);
            func_00254048(D_003390EC, PL, obj);
        }
        return 1;
    }
    return 0;
}
