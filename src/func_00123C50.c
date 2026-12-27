#include "common.h"

typedef struct { f32 x, y, z; } V3c50;
typedef struct {
    s32 unk0;
    u8 pad4[0xC];
    f32 unk10;
    f32 unk14;
    f32 unk18;
    u8 pad1C[0x24];
    s32 flags;
    u8 pad44[0x108];
    void *unk14C;
    s32 unk150;
    u8 pad154[0xC];
} __attribute__((aligned(16))) Sc50;
typedef struct {
    u8 pad0[0xEC];
    f32 unkEC;
    u8 padF0[4];
    V3c50 pos;
} Ac50;
typedef struct {
    u8 pad0[0x10];
    u8 unk10[0x30];
    V3c50 unk40;
    u8 pad4C[0x44];
    f32 unk90;
    f32 unk94;
    u8 pad98[0x9C];
    V3c50 unk134;
    V3c50 unk140;
    u8 pad14C[0x88];
    s32 unk1D4;
    s32 unk1D8;
    u8 pad1DC[0x30];
    f32 time;
    f32 dur;
} Bc50;
extern f32 D_002DAB30;
extern char D_00300B08[];
extern f32 sqrtf(f32);
extern void *func_002C5700(void *, s32, u32);
extern void func_0028BBF8(f32 *, void *, void *);
extern void func_0028C328(f32 *, f32);
extern void func_0028BAC8(V3c50 *, f32 *, void *);
extern void func_00173830(void *, void *, void *);
extern void func_0028BD08(V3c50 *, V3c50 *);

static inline void copy_c50(V3c50 *d, V3c50 *s) {
    f32 x = s->x;
    f32 y = s->y;
    f32 z = s->z;
    d->x = x;
    d->y = y;
    d->z = z;
}

static inline void set_c50(V3c50 *d, V3c50 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline f32 min_c50(f32 *v, s32 n) {
    f32 m = v[0];
    s32 i = 1;
    do {
        if (v[i] < m) {
            m = v[i];
        }
        i++;
    } while (i != n);
    return m;
}

void func_00123C50(Ac50 *arg0, Bc50 *arg1) {
    V3c50 oldp __attribute__((aligned(16)));
    f32 q[4] __attribute__((aligned(16)));
    V3c50 newp __attribute__((aligned(16)));
    Sc50 s;
    V3c50 dir __attribute__((aligned(16)));
    f32 saved;
    f32 ratio;
    f32 len;

    saved = arg1->time;
    if (saved > -1.0f) {
        set_c50(&oldp, &arg0->pos);
        arg1->time = saved + D_002DAB30;
        if (arg1->time > arg1->dur) {
            arg1->time = -1.0f;
            ratio = 1.0f;
        } else {
            ratio = arg1->time / arg1->dur;
        }
        func_0028BBF8(q, &arg1->unk140, &arg1->unk134);
        func_0028C328(q, ratio);
        func_0028BAC8(&newp, q, &arg1->unk134);
        copy_c50(&arg0->pos, &newp);
        if (arg1->unk1D4 != 0) {
            arg0->unkEC = arg0->pos.y;
        }
        func_002C5700(&s, 0, sizeof(s));
        s.unk0 = 0x11;
        s.unk10 = 30.0f;
        s.unk14 = arg1->unk90;
        s.unk18 = arg1->unk94;
        s.unk150 = 2;
        len = sqrtf(arg0->pos.x * arg0->pos.x + arg0->pos.z * arg0->pos.z);
        min_c50(&arg0->pos.x, 3);
        arg0->pos.z = len;
        arg0->pos.x = len;
        s.unk14C = D_00300B08;
        set_c50(&dir, &arg1->unk40);
        func_00173830(arg0, arg1->unk10, &s);
        func_0028BD08(&arg1->unk40, &dir);
        if (s.flags & 0x20) {
            if (newp.x > oldp.x || newp.z > oldp.z || newp.y > oldp.y) {
                set_c50(&arg0->pos, &oldp);
                arg1->time = saved;
            } else {
                set_c50(&arg0->pos, &oldp);
            }
        } else {
            copy_c50(&arg0->pos, &newp);
        }
        if (arg1->time == -1.0f) {
            arg1->unk1D4 = arg1->unk1D8;
        }
    }
}
