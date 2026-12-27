#include "common.h"

extern char D_0032F8E0[];
extern s32 D_0032F980[];
extern s32 D_0031BF2C[];
extern u32 D_00339A78[];
void func_00212D18(void *, s32, s32);
f32 func_001CE968(s32);
void func_00145970(s32, s32);
void func_001CDCC8(s32);
void func_0026E310(void *);
void *func_001C8248(s32, s32, s32);
void func_001B7D78(void *);
void func_0025ECD8(void *, s32, void *);

void func_00212A60(s32 arg0, s32 arg1) {
    char *p = D_0032F8E0;
    f32 t;
    u32 n;

    func_00212D18(p, arg0, 1);
    p -= 0xB0;
    t = func_001CE968(*(s32 *)(p + 0xB4) + 0x64);
    n = *(u32 *)(*(char **)(p + 0x140) + 4);
    if ((f32)n <= t) {
        D_0032F980[0] = arg1;
    }
}

void func_0010FDF0(char *arg0) {
    char *s = *(char **)(arg0 + 0x110);

    func_00145970(D_0031BF2C[0], *(s32 *)(s + 0x6C));
    func_001CDCC8(*(s32 *)(s + 0x278));
    func_001CDCC8(*(s32 *)(s + 0x280));
    func_001CDCC8(*(s32 *)(s + 0x27C));
    func_0026E310(s);
}

static inline s32 float_to_int(f32 f) {
    union { f32 f; u32 u; } v;
    u32 bits;
    u32 shift;
    s32 m;

    v.f = f;
    bits = v.u;
    shift = 0x9D - ((bits >> 23) & 0xFF);
    m = ((bits & 0x7FFFFF) << 7) + 0x40000000;
    if (f < 0.0f) {
        m = -m;
    }
    if (shift >= 32) {
        shift = 31;
    }
    return m >> shift;
}

s32 func_0010F148(s32 arg0, s32 arg1, s32 *out) {
    f32 *r = func_001C8248(arg0, arg1, 0);

    if (r != 0) {
        if (out != 0) {
            *out = float_to_int(*r);
        }
        return 0;
    }
    return 1;
}

typedef struct { char pad[0x20]; s32 unk20; char pad2[0x34]; } Elem10ED70;
typedef struct { u16 tag; char pad[0x4E]; char *res; char sub[0x108]; u32 count; Elem10ED70 *buf; } Inner10ED70;
typedef struct { char pad[0x14C]; Elem10ED70 *buf; s32 kind; s32 pad154; Inner10ED70 *in; } Model10ED70;
typedef struct { char pad[0x2C]; Model10ED70 *m; } Obj10ED70;

void func_0010ED70(Obj10ED70 *o) {
    Inner10ED70 *s;
    u32 i;

    func_001B7D78(o->m);
    if (o->m->kind != 0x30) {
        s = o->m->in;
        if (s != 0 && s->tag == D_00339A78[0]) {
            s->buf = o->m->buf;
            for (i = 0; i < s->count; i++) {
                func_0025ECD8(&s->buf[i], *(s32 *)(s->res + 0x2C), s->sub);
                s->buf[i].unk20 = 0;
            }
        }
    }
}
