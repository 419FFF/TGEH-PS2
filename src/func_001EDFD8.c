#include "common.h"

typedef struct { u32 start, end; f32 speed; } AnimRange;
typedef struct {
    u8 pad0[0x60];
    f32 unk60;
    u8 pad64[0x20];
    f32 unk84;
    u8 pad88[0x7C];
    char *obj;
    u8 pad108[0x138];
    s32 unk240;
} PlayerEnt;
extern u8 D_00328220[];
extern f32 D_002DAB30;
extern char D_002F15A8[];
extern char D_002F15C0[];
AnimRange *func_001C8248(char *, char *, s32);
void func_001CE8E0(char *, s32, u32, u32, f32, f32);
f32 func_001CE968(char *);
void func_001CE9F0(char *, f32);
void func_001EDEE8(s32);

static inline u32 ftoi(f32 f) {
    union { f32 f; u32 u; } u;
    u32 shift;
    s32 m;
    u.f = f;
    shift = 0x9D - ((u.u >> 23) & 0xFF);
    if (shift >= 32) shift = 31;
    m = ((u.u & 0x7FFFFF) << 7) + 0x40000000;
    if (f < 0.0f) return -m >> shift;
    return m >> shift;
}

#define P ((PlayerEnt *)(D_00328220 + index * 0x200))

void func_001EDFD8(s32 index) {
    AnimRange *range;
    f32 frame;
    f32 speed;
    s32 step;

    frame = func_001CE968(P->obj + 0x64);
    if (P->unk60 < 100.0f) {
        range = func_001C8248(P->obj, D_002F15A8, 0);
        if (frame < range->start || range->end < frame)
            func_001CE8E0(P->obj + 0x64, 2, range->start, range->end, range->speed, 0.2f);
        return;
    }
    range = func_001C8248(P->obj, D_002F15C0, 0);
    if (frame < range->start || range->end < frame)
        func_001CE8E0(P->obj + 0x64, 2, range->start, range->end, range->speed, 0.2f);
    func_001CE9F0(P->obj + 0x64, P->unk60 * 0.01f);
    speed = P->unk60;
    if (speed > 2000.0f)
        speed = 2000.0f;
    P->unk84 += speed * D_002DAB30;
    if (P->unk84 > 1000.0f)
        P->unk84 -= 1000.0f;
    step = ftoi(P->unk84 / 250.0f);
    if (step != P->unk240) {
        P->unk240 = step;
        func_001EDEE8(index);
    }
}
