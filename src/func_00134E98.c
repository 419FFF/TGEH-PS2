#include "common.h"

typedef struct { u8 pad0[0x105A]; u8 flags; u8 pad1[9]; u8 lives; } Game134E98;
typedef struct { s32 state; u8 pad[0x43C]; s32 x440; f32 x444; } P134E98;
typedef struct { s32 a, b; f32 c; } Anim134E98;
extern Game134E98 D_00324528;
extern s32 D_00327A98;
extern char D_002E7308[], D_002E7318[], D_002E7328[], D_002E7338[];
extern void *func_0024DC88(s32, char *);
extern void func_0024D2C0(void *, s32);
extern s32 func_001E8CB0(s32);
extern Anim134E98 *func_001C8248(char *, char *, s32);
extern void func_001CE8E0(char *, s32, s32, s32, f32, f32);
extern void func_001D2608(s32);
extern s32 func_00101050(char *);
extern void func_00230368(s32, f32, f32);
extern void func_001017B0(char *, s32, s32, f32);
extern void func_001AA548(s32, f32);
extern void func_00122498(char *);

void func_00134E98(char *obj, P134E98 *p) {
    Anim134E98 *q;

    if (D_00327A98 == 5) {
        func_0024D2C0(func_0024DC88(D_0031BEB4.unk0, D_002E7308), 0);
    } else if (p->x440 != 0) {
        func_0024D2C0(func_0024DC88(D_0031BEB4.unk0, D_002E7318), 0);
    } else {
        func_0024D2C0(func_0024DC88(D_0031BEB4.unk0, D_002E7328), 0);
    }
    if (func_001E8CB0(0xC) != 0) {
        q = func_001C8248(obj, D_002E7338, 0);
        func_001CE8E0(obj + 0x64, 1, q->a, q->b, q->c, 0.2f);
        func_001D2608(D_00324528.lives - 1);
        p->state = 0x4D;
        return;
    }
    if (D_00327A98 != 5 || D_00324528.lives < 4) {
        q = func_001C8248(obj, D_002E7338, 0);
        func_001CE8E0(obj + 0x64, 1, q->a, q->b, q->c, 0.2f);
        if (D_00327A98 == 5 || p->x440 != 0) {
            func_001AA548(1, p->x444);
        } else {
            func_001AA548(0, p->x444);
        }
        func_001D2608(0);
        p->state = 0x4D;
    } else {
        if (func_00101050(obj) == 0) {
            if (!(D_00324528.flags & 2)) {
                func_001D2608(D_00324528.lives - 3);
            }
            func_00230368(0, 60.0f, 0.2f);
            func_001017B0(obj + 0x150, 1, 1, 1.0f);
        }
        p->state = 2;
    }
    func_00122498(obj);
}
