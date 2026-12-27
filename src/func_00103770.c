#include "common.h"

typedef struct { s32 a, b; f32 c; } Anim_3770;
typedef struct { s32 state; Anim_3770 *anim1; Anim_3770 *anim0; char *obj; char sense[0xC]; f32 dir[3]; f32 timer; f32 reset; s32 flag; } S_3770;
void func_0018F268(void *);
void func_001CE8E0(void *, s32, s32, s32, f32, f32);
s32 func_00144600(void *, void *, f32, f32, s32, s32);
void func_00275300(s32, s32 *);
void func_0028D7F8(f32 *, s32);
void func_0028C0A0(f32 *);
void func_0028C328(f32 *, f32);
s32 func_001CE9C8(void *);
void func_00275280(s32, void *);
f32 *func_001C8248(void *, char *, s32);
s32 func_00101840(void *, void *, void *, void *, s32);
void func_0013C540(void *, void *);
extern f32 D_002DAB30[];
extern char D_002E4270[];

#define F(p, o) (*(f32 *)((p) + (o)))
#define I(p, o) (*(s32 *)((p) + (o)))

static inline void zero_3770(f32 *v) {
    v[0] = 0.0f;
    v[1] = 0.0f;
    v[2] = 0.0f;
}

void func_00103770(char *p) {
    S_3770 *s = *(S_3770 **)(p + 0x110);

    if (I(p, 0x60) == 0) {
        func_0018F268(p);
    }
    switch (s->state) {
    case 0:
        func_001CE8E0(p + 0x64, 2, s->anim0->a, s->anim0->b, s->anim0->c, 0.2f);
        s->state = 1;
    case 1:
        if (s->timer <= 0.0f) {
            if (func_00144600(p, s->sense, 0.0f, 0.0f, 0x19, 0) & 1) {
                s->state = 2;
            } else {
                s->flag = 1;
            }
        } else {
            s->timer -= D_002DAB30[0];
        }
        break;
    case 2:
        if (s->flag) {
            f32 y[4] __attribute__((aligned(16)));
            f32 x[4] __attribute__((aligned(16)));
            s32 a;
            s32 b;
            f32 *v;
            char *g;

            s->flag = 0;
            func_00275300(I(p, 0x2C), &a);
            v = (f32 *)(s->obj + 0x48);
            y[0] = v[0];
            y[1] = v[1];
            y[2] = v[2];
            func_0028D7F8(y, a);
            g = (char *)D_0031BEB4.unk0;
            v = (f32 *)(g + 0xE8);
            x[0] = v[0];
            x[1] = v[1];
            x[2] = v[2];
            func_00275300(I(g, 0x2C), &b);
            func_0028D7F8(x, b);
            s->dir[0] = x[0] - y[0];
            s->dir[1] = 0.0f;
            s->dir[2] = x[2] - y[2];
            func_0028C0A0(s->dir);
            func_0028C328(s->dir, 500.0f);
        }
        func_001CE8E0(p + 0x64, 1, s->anim1->a, s->anim1->b, s->anim1->c, 0.2f);
        s->state = 3;
        break;
    case 3:
        if (!func_001CE9C8(p + 0x64)) {
            s->state = 0;
            s->timer = s->reset;
        } else {
            f32 m[16] __attribute__((aligned(16)));
            char *o;
            f32 *v;

            func_00275280(I(p, 0x2C), m);
            v = func_001C8248(p, D_002E4270, 0);
            o = s->obj;
            if (func_00101840(p, o + 0x48, o + 0x54, m, v ? (u8)(s32)*v : 1)) {
                f32 *sd = s->dir;
                char *q = *(char **)((char *)D_0031BEB4.unk0 + 0x110);
                f32 *d = (f32 *)(q + 0x14C);

                d[0] = sd[0];
                d[1] = sd[1];
                d[2] = sd[2];
                if (I(q, 0) != 5) {
                    func_0013C540((void *)D_0031BEB4.unk0, q);
                    I(q, 0x1B4) = 1;
                    I(q, 0) = 4;
                    F(q, 0x440) = 1.0f;
                    zero_3770((f32 *)(q + 0x98));
                } else if (I(q, 0x340) < 5) {
                    I(q, 0x380) = 1;
                    zero_3770((f32 *)(q + 0x98));
                } else {
                    I(q, 0x1B4) = 1;
                    zero_3770((f32 *)(q + 0x98));
                }
            }
        }
        break;
    }
    *(u8 *)(p + 0x174) = 0;
}
