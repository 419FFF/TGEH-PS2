#include "common.h"

typedef struct { f32 m[16]; } __attribute__((aligned(16))) Mtx_2215B8;
typedef struct {
    f32 m[16];
    f32 *obj;
    s32 cur;
    s32 target;
    s32 state;
    f32 duration;
    s32 items[6];
    f32 unk6C;
    s32 unk70[3];
    f32 timer;
    s32 unk80;
    s32 button;
    s32 result;
    s32 count;
    s32 unk90[3];
    s32 snd9C, sndA0, sndA4, sndA8, sndAC;
} Gate_2215B8;
typedef struct { char p0[0x2C]; s32 model; } Obj_2215B8;

extern f32 D_002DAB30;
extern char D_002DBD88[], D_002DBD98[];
extern char D_002F4DD8[], D_002F4DE8[], D_002F4DF8[], D_002F4E08[], D_002F4E18[], D_002F4E38[];
extern s32 D_00320058;
extern Gate_2215B8 D_00333E50;
extern s32 D_0033914C;

extern void func_0016E2F8(Mtx_2215B8 *, f32 *, f32 *);
extern Obj_2215B8 *func_001C8008(char *);
extern f32 *func_001C8248(s32, char *, s32);
extern void func_001E7EA0(s32);
extern void func_002214E8(s32, f32, f32);
extern void func_00221548(void);
extern void func_00240510(s32, char *);
extern void func_0024D288(s32, s32, s32);
extern void func_0024D438(s32);
extern void func_0024DC68(s32, f32);
extern void func_00254048(s32, s32, s32);
extern void func_00274ED8(void *, Mtx_2215B8 *, s32);
extern void func_00275280(s32, Mtx_2215B8 *);
extern void func_002756A8(s32, s32);
extern f32 func_0028AFE8(f32);
extern f32 func_0028B230(f32);
extern void func_0028D7F8(f32 *, Mtx_2215B8 *);

static inline s32 mod_2215B8(s32 a, s32 n) {
    return a % n;
}

static inline f32 lerp_2215B8(f32 a, f32 b, f32 t) {
    b -= a;
    b *= t;
    b += a;
    return b;
}

static inline void set_2215B8(f32 *v, f32 x, f32 y, f32 z) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
}

void func_002215B8(void) {
    s32 button = 0;
    Mtx_2215B8 view;
    Mtx_2215B8 node;
    f32 axis[4];
    f32 pos[4];

    if (*func_001C8248(D_00320058, D_002F4DD8, 0) != 0.0f) {
        return;
    }
    D_00333E50.timer += D_002DAB30;
    func_00275280(*(s32 *)((u8 *)D_0031BEB4.unk0 + 0x2C), &view);
    func_00275280(func_001C8008(D_002F4DE8)->model, &node);
    if (__builtin_fabsf(view.m[12] - node.m[12]) < 50.0f && __builtin_fabsf(view.m[13] - node.m[13]) < 50.0f && __builtin_fabsf(view.m[14] - node.m[14]) < 50.0f) {
        button = 1;
    }
    func_00275280(func_001C8008(D_002F4DF8)->model, &node);
    if (__builtin_fabsf(view.m[12] - node.m[12]) < 50.0f && __builtin_fabsf(view.m[13] - node.m[13]) < 50.0f && __builtin_fabsf(view.m[14] - node.m[14]) < 50.0f) {
        button = 2;
    }
    func_00275280(func_001C8008(D_002F4E08)->model, &node);
    if (__builtin_fabsf(view.m[12] - node.m[12]) < 50.0f && __builtin_fabsf(view.m[13] - node.m[13]) < 50.0f && __builtin_fabsf(view.m[14] - node.m[14]) < 50.0f) {
        button = 3;
    }
    switch (D_00333E50.state) {
    case 0:
        D_00333E50.timer = 0.0f;
        func_002214E8(0x18, 3.0f, D_00333E50.timer);
        D_00333E50.result = 0;
        D_00333E50.count = 0;
        break;
    case 2:
        D_00333E50.state = 3;
        D_00333E50.unk6C = 0.0f;
        D_00333E50.timer = 0.0f;
        break;
    case 3:
        if (button != 0) {
            D_00333E50.state = 4;
            D_00333E50.button = button;
            D_00333E50.timer = 0.0f;
            func_0024D288(D_00333E50.sndA0, D_00333E50.sndAC, 0);
        }
        break;
    case 4: {
        Gate_2215B8 *g = &D_00333E50;

        if (g->timer > 0.25f) {
            if (g->button == 1) {
                func_002214E8(g->cur - 3, 3.0f, 0.5f);
            }
            if (g->button == 2) {
                func_002214E8(g->cur - 2, 3.0f, 0.5f);
            }
            if (g->button == 3) {
                func_002214E8(g->cur + 3, 3.0f, 0.5f);
            }
            if (D_002DBD88[mod_2215B8(g->target + 1200, 12)] == D_002DBD98[g->count]) {
                g->result = 1;
                func_00240510(D_00320058, D_002F4E18);
            } else {
                g->result = 2;
                func_00240510(D_00320058, D_002F4E38);
            }
        }
    }
    case 5: {
        Gate_2215B8 *g;
        f32 t;
        f32 angle;
        f32 s;
        f32 v;
        s32 i;

        if (D_00333E50.result == 3) {
            i = (s32)(4.0f - D_00333E50.timer * 2.0f);
            if ((u32)i < 4) {
                func_002756A8(D_00333E50.items[i], 1);
            }
        }
        g = &D_00333E50;
        t = g->timer / g->duration;
        if (t < 0.0f) {
            t = 0.0f;
        }
        if (t > 1.0f) {
            t = 1.0f;
        }
        angle = (t * 2.0f - 1.0f) * 1.5707964f;
        s = (func_0028AFE8(angle) + 1.0f) * 0.5f;
        func_0024DC68(g->sndA4, func_0028B230(angle));
        v = lerp_2215B8(g->cur, g->target, s);
        view.m[0] = g->m[0];
        view.m[1] = g->m[1];
        view.m[2] = g->m[2];
        view.m[3] = g->m[3];
        view.m[4] = g->m[4];
        view.m[5] = g->m[5];
        view.m[6] = g->m[6];
        view.m[7] = g->m[7];
        view.m[8] = g->m[8];
        view.m[9] = g->m[9];
        view.m[10] = g->m[10];
        view.m[11] = g->m[11];
        view.m[12] = g->m[12];
        view.m[13] = g->m[13];
        view.m[14] = g->m[14];
        view.m[15] = g->m[15];
        pos[0] = g->obj[0];
        pos[1] = g->obj[1];
        pos[2] = g->obj[2];
        func_0028D7F8(pos, &view);
        set_2215B8(axis, 0.0f, 0.0f, 1.0f);
        axis[3] = -v * 3.1415927f * 2.0f / 12.0f;
        func_0016E2F8(&view, axis, pos);
        func_00274ED8(g->obj, &view, 0);
        if (g->timer >= g->duration) {
            func_0024D438(g->sndA4);
            g->cur = g->target;
            switch (g->result) {
            case 0:
                g->state = 2;
                func_00221548();
                break;
            case 1:
                func_0024D288(g->snd9C, g->sndAC, 0);
                g->state = 2;
                func_002756A8(g->items[g->count], 0);
                g->count++;
                func_00221548();
                if (g->count == 4) {
                    func_00254048(D_0033914C, D_00320058, D_00320058);
                    func_001E7EA0(0x15);
                }
                break;
            case 2:
                func_0024D288(g->sndA8, g->sndAC, 0);
                g->cur += 0x18;
                func_002214E8(0x18, 3.0f, 0.5f);
                g->count = 0;
                g->result = 3;
                break;
            case 3:
                g->state = 2;
                func_00221548();
                break;
            }
        }
        break;
    }
    }
}
