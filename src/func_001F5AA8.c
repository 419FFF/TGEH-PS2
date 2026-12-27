#include "common.h"

typedef struct { f32 m[16]; } __attribute__((aligned(16))) Mtx_1F5AA8;
typedef struct { f32 x, y, z, w; } Col_1F5AA8;
typedef struct { s32 a[603]; s32 count; } __attribute__((aligned(16))) List_1F5AA8;
typedef struct {
    u32 state; f32 timer; f32 vel[3]; f32 speed; s32 ready; f32 bobHeight; f32 bobPhase; f32 drift[3];
} Info_1F5AA8;
typedef struct {
    char p0[0x2C]; s32 model; char p30[0xB8]; f32 center[3]; f32 size[3]; char p100[0x10]; Info_1F5AA8 info; char p140[0x10]; u8 anim[0x2C];
} Ghost_1F5AA8;

extern f32 D_002DAB30;
extern f32 D_0031BDAC;
extern Ghost_1F5AA8 *D_00328C14;
extern Col_1F5AA8 D_002F2038, D_002F2048;
extern u32 D_00346208[];
extern u32 D_00346234;
extern u32 D_00346238;

extern void func_001017B0(void *, f32, s32, s32);
extern void func_0016E2F8(Mtx_1F5AA8 *, Col_1F5AA8 *, s32);
extern void func_001701F8(f32 *, List_1F5AA8 *, Ghost_1F5AA8 *, f32);
extern void func_00171320(Ghost_1F5AA8 *, Mtx_1F5AA8 *, f32 *, List_1F5AA8 *, f32 *, s32, void (*)(void), f32);
extern void func_001C8F70(Ghost_1F5AA8 *);
extern void func_001C90B8(Ghost_1F5AA8 *);
extern void func_001F5950(void);
extern void func_00274ED8(s32, Mtx_1F5AA8 *, s32);
extern void func_00275280(s32, Mtx_1F5AA8 *);
extern f32 func_0028AFE8(f32);
extern void func_0028BA40(f32 *, f32 *);
extern void func_0028BBF8(f32 *, f32 *, f32 *);
extern f32 func_0028BF30(f32 *);
extern void func_0028C0A0(f32 *);
extern void func_0028C1C8(f32 *, f32 *);
extern void func_0028C328(f32 *, f32);
extern void func_0028C3A8(f32 *, f32 *, f32);
extern void func_0028D7F8(f32 *, Mtx_1F5AA8 *);
extern void func_002C5700(void *, s32, s32);

static inline u32 rnd_1F5AA8(void) {
    union { u32 u; f32 f; } c;
    u32 *p;
    u32 sum;

    p = &D_00346208[D_00346234];
    sum = *p + D_00346208[D_00346238];
    D_00346234--;
    c.u = (sum << 3) | (sum >> 29);
    *p = c.u;
    if (D_00346234 > 10) {
        D_00346234 = 10;
    }
    if (--D_00346238 > 10) {
        D_00346238 = 10;
    }
    return c.u;
}

static inline f32 ubits_1F5AA8(u32 u) {
    union { u32 u; f32 f; } c;

    c.u = u;
    return c.f;
}

static inline f32 frand_1F5AA8(void) {
    return ubits_1F5AA8((rnd_1F5AA8() & 0x7FFFFF) | 0x3F800000) - 1.0f;
}

static inline void set3_1F5AA8(f32 *d, f32 x, f32 y, f32 z) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

static inline void copy3_1F5AA8(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void func_001F5AA8(Ghost_1F5AA8 *self) {
    Info_1F5AA8 *info = &self->info;
    u8 *pinfo = *(u8 **)((u8 *)D_0031BEB4.unk0 + 0x110);
    Mtx_1F5AA8 m;
    Mtx_1F5AA8 playerMtx;
    Mtx_1F5AA8 targetMtx;
    f32 step[4];
    f32 push[4];

    func_00275280(self->model, &m);
    func_00275280(*(s32 *)((u8 *)D_0031BEB4.unk0 + 0x2C), &playerMtx);
    func_00275280(D_00328C14->model, &targetMtx);
    switch (self->info.state) {
    case 0:
        break;
    case 13:
        func_0028BA40(&m.m[12], info->drift);
        m.m[13] = info->bobHeight + 50.0f + func_0028AFE8(info->bobPhase + D_0031BDAC * 12.5f) * 70.0f;
        func_00274ED8(self->model, &m, 0);
        break;
    case 1:
        func_001C8F70(self);
        info->state = 2;
        info->timer = D_0031BDAC + 1.0f;
        copy3_1F5AA8(info->vel, &m.m[8]);
        func_0028C0A0(info->vel);
        func_002C5700(self->anim, 0, 0x2C);
        break;
    case 2: {
        {
            f32 dir[4];
            Col_1F5AA8 color;

            func_0028C3A8(dir, info->vel, (info->timer - D_0031BDAC) * 1000.0f + 50.0f);
            func_0028C3A8(step, dir, D_002DAB30);
            func_0028BA40(&m.m[12], step);
            if (info->timer < D_0031BDAC) {
                info->state = 3;
            }
            color = D_002F2038;
            func_0016E2F8(&m, &color, 0);
        }
        break;
    }
    case 3:
        info->state = 4;
        info->timer = D_0031BDAC + 5.0f;
        func_0028C0A0(info->vel);
        func_0028C328(info->vel, 50.0f);
        break;
    case 4: {
        u8 *anim = self->anim;

        if (anim[0x24] != 0 && info->ready != 0) {
            func_001017B0(anim, -1.0f, 1, 1);
            info->state = 5;
            return;
        }
        {
            Col_1F5AA8 color;
            f32 unused[4];
            Mtx_1F5AA8 root;
            f32 center[4];
            f32 dir[4];
            f32 accel[4];
            f32 len;

            color = D_002F2038;
            func_0016E2F8(&m, &color, 0);
            func_00275280(*(s32 *)((u8 *)D_0031BEB4.unk0 + 0x2C), &root);
            copy3_1F5AA8(center, (f32 *)((u8 *)D_0031BEB4.unk0 + 0xE8));
            func_0028D7F8(center, &root);
            func_0028BBF8(dir, center, &m.m[12]);
            func_0028C0A0(dir);
            func_0028C3A8(accel, dir, 20.0f);
            func_0028BA40(info->vel, accel);
            len = func_0028BF30(info->vel);
            if (len > 200.0f) {
                func_0028C328(info->vel, 200.0f / len);
            }
            func_0028C3A8(step, info->vel, D_002DAB30);
            func_0028BA40(&m.m[12], step);
            if (info->timer < D_0031BDAC) {
                info->state = 7;
            }
        }
        break;
    }
    case 5:
        info->state = 6;
        func_0028C328(info->vel, -1.0f);
        break;
    case 6: {
        {
            Col_1F5AA8 color;
            Mtx_1F5AA8 root;
            f32 center[4];
            f32 dir[4];
            f32 accel[4];
            f32 len;

            color = D_002F2048;
            func_0016E2F8(&m, &color, 0);
            func_00275280(D_00328C14->model, &root);
            copy3_1F5AA8(center, D_00328C14->center);
            func_0028D7F8(center, &root);
            func_0028BBF8(dir, center, &m.m[12]);
            func_0028C0A0(dir);
            func_0028C3A8(accel, dir, 30.0f);
            func_0028BA40(info->vel, accel);
            len = func_0028BF30(info->vel);
            if (len > 400.0f) {
                func_0028C328(info->vel, 400.0f / len);
            }
            func_0028C3A8(step, info->vel, D_002DAB30);
            func_0028BA40(&m.m[12], step);
            if (info->timer < D_0031BDAC) {
                info->state = 7;
            }
        }
        break;
    }
    case 7:
        info->state = 8;
        info->timer = D_0031BDAC + 5.0f;
        info->speed = func_0028BF30(info->vel);
        func_0028C0A0(info->vel);
        break;
    case 8:
        func_0028C3A8(step, info->vel, info->speed * (info->timer - D_0031BDAC) / 5.0f * D_002DAB30);
        func_0028BA40(&m.m[12], step);
        if (info->timer < D_0031BDAC) {
    case 9:
            info->state = 10;
        }
        break;
    case 11: {
        f32 x, z;

        func_001C8F70(self);
        x = frand_1F5AA8() - 0.5f;
        z = frand_1F5AA8() - 0.5f;
        set3_1F5AA8(info->vel, x, 1.0f, z);
        info->timer = D_0031BDAC + 1.0f;
        info->state = 12;
        break;
    }
    case 12:
        if (info->timer < D_0031BDAC) {
    case 10:
            func_001C90B8(self);
            info->state = 0;
        } else {
            func_00275280(self->model, &m);
            func_0028BA40(&m.m[12], info->vel);
            func_0028C1C8(push, info->vel);
            func_0028C328(push, (f32)*(s32 *)(pinfo + 0x340));
            func_0028BA40(&m.m[12], push);
            func_00274ED8(self->model, &m, 0);
        }
        break;
    }
    func_00274ED8(self->model, &m, 0);
    if (info->state != 0 && info->state != 9 && info->state != 10 && info->state != 11 && info->state != 12) {
        {
            Mtx_1F5AA8 root;
            f32 pos[4];
            f32 hit[4];
            List_1F5AA8 list;

            func_00275280(self->model, &root);
            copy3_1F5AA8(pos, self->center);
            func_0028D7F8(pos, &root);
            copy3_1F5AA8(&root.m[12], pos);
            func_001701F8(pos, &list, self, 50.0f);
            func_00171320(self, &root, self->size, &list, hit, 1, func_001F5950, 0.0f);
        }
    }
}
