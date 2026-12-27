#include "common.h"

extern u32 D_00346208[];
extern s32 D_00346234;
extern s32 D_00346238;
extern f32 D_002DAB30;
extern void *D_00327A88;
extern char D_002F5380[];
extern void func_0024D2C0(s32, s32);
extern s32 func_0024DBF0(s32);
extern void func_0024DC30(s32, f32);
extern void func_0024DC68(s32, f32);
extern s32 func_0024DD18(char *);
extern void func_00275300(void *, void *);

typedef struct { s32 kind; char pad4[0x70]; } Slot_226;
typedef union {
    struct {
        char pad0[0x2EC];
        Slot_226 slots[19];
    } s;
    struct {
        char pad0[0x40];
        s32 state;
        char pad44[0xB80 - 0x44];
        f32 speed;
        char padB84[0xE2C - 0xB84];
        s32 loop;
        s32 brake;
        f32 timer;
        u32 count;
    } h;
} A_226;

static inline u32 rotl3(u32 v) { return (v << 3) | (v >> 29); }
static inline u32 rnd(void) {
    u32 x;
    x = rotl3(D_00346208[D_00346234] + D_00346208[D_00346238]);
    D_00346208[D_00346234--] = x;
    if ((u32)D_00346234 > 10) D_00346234 = 10;
    if ((u32)--D_00346238 > 10) D_00346238 = 10;
    return x;
}
static inline f32 bitsf(u32 u) { union { u32 u; f32 f; } c; c.u = u; return c.f; }
static inline f32 frnd(void) { return bitsf((rnd() & 0x7FFFFF) | 0x3F800000) - 1.0f; }

void func_00226A78(A_226 *obj)
{
    f32 pos[4];
    s32 i;
    f32 volume;
    f32 screech;
    f32 max;

    if (obj->h.count != 0 && func_0024DBF0(obj->h.brake)) {
        func_00275300(D_00327A88, pos);
        func_0024D2C0(obj->h.brake, 0);
        obj->h.count--;
    }
    obj->h.timer -= D_002DAB30;
    if (obj->h.timer < 0.0f) {
        obj->h.timer = frnd() * 10.0f + 10.0f;
        obj->h.count = rnd();
        obj->h.count = obj->h.count % 3 + 1;
    }
    for (i = 0; i != 19; i++) {
        if (obj->s.slots[i].kind == 1 || obj->s.slots[i].kind == 2 || obj->s.slots[i].kind == 3)
            break;
    }
    volume = obj->h.speed / 800.0f;
    max = 1.0f;
    if (volume > max)
        volume = max;
    if (volume < 0.1f)
        volume = 0.1f;
    screech = 0.0f;
    func_0024DC30(obj->h.loop, volume);
    func_0024DC68(obj->h.loop, volume * 0.4f);
    if (obj->h.state == 3) {
        f32 fade = max - obj->h.speed / 400.0f;
        f32 rise;
        if (fade < 0.0f)
            fade = 0.0f;
        rise = obj->h.speed / 25.0f;
        if (rise > max)
            rise = max;
        screech = fade * rise;
    }
    func_0024DC68(func_0024DD18(D_002F5380), screech);
}
