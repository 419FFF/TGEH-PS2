#include "common.h"

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Quad;
typedef struct { f32 m[16]; } __attribute__((aligned(16))) Mat;
typedef struct { f32 x, y, z; } Pt;
typedef struct { char p0[0x2C]; void *unk2C; char p30[0x68]; void *unk98; } SegObj;
typedef struct { f32 r, g, b, unkC, t; s32 a; SegObj *o; } Seg;

extern s32 D_002DD740;
extern s32 D_002FAA70;
extern Pt D_0030D398[];
extern s32 D_0030D518;
extern Seg D_0030D520[];
extern char D_0030D8A0[];
extern f32 *D_00348F60;
extern f32 *D_00348F64;
extern s32 *D_00348F68;

void func_00259CD8(void *, s32, void *);
void func_00277010(void *, void *);
void func_002839D8(void *);
void func_0028AEB0(s32);
f32 func_0028AFE8(f32);
void func_0028BA40(void *, void *);
void func_0028C990(void *);
void func_0028CBA0(void *, void *, void *);
void func_0028D510(void *, void *, void *);
void func_0028DDA0(void *, f32);
u32 func_00297ED0(f32, f32, f32, f32);
void func_00297F38(s32, s32);
void func_00298230(void);
void func_00298840(void);
void func_002AAA48(void *);

static inline f32 absf(f32 x) { return x >= 0.0f ? x : -x; }

static inline f32 pulse(f32 phase)
{
    f32 w = absf((phase - 0.5f) + (phase - 0.5f));
    return w * w * w;
}

static inline void vtx(f32 x, f32 y, f32 z, u32 c, f32 u, f32 v)
{
    if (D_002DD740 == D_002FAA70) func_00298230();
    D_002DD740++;
    D_00348F60[0] = x;
    D_00348F60[1] = y;
    D_00348F60[2] = z;
    D_00348F60[3] = 1.0f;
    D_00348F60 += 16;
    D_00348F68[0] = c >> 25;
    D_00348F68[1] = (c >> 17) & 0x7F;
    D_00348F68[2] = (c & 0xFF00) >> 9;
    D_00348F68[3] = (c & 0xFF) >> 1;
    D_00348F68 += 16;
    D_00348F64[0] = u;
    D_00348F64[1] = v;
    D_00348F64[2] = 1.0f;
    D_00348F64[3] = 1.0f;
    D_00348F64 += 16;
}

void func_00189F50(void)
{
    Quad q0, q1, q2, q3;
    Mat world, parent, spin_a, spin_b, obj;
    f32 step = 0.25f;
    f32 one = 1.0f;

    if (D_0030D518 != 0) {
        s32 p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19;
        s32 r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, r12, r13, r14, r15, r16, r17, r18, r19;
        s32 i;
        Seg *seg;
        func_0028C990(&world);
        func_0028C990(&spin_a);
        func_0028C990(&spin_b);
        func_002839D8(&world);
        func_0028AEB0(0);
        func_002AAA48(D_0030D8A0);
        func_00297F38(3, 7);
        seg = D_0030D520;
        for (i = 0; i < D_0030D518; i++, seg++) {
            u32 color;
            s32 use_a;
            Mat *po = &obj;
            Mat *pp = &parent;
            f32 base = 1.0f;
            f32 phase = seg->t;
            f32 wave = pulse(phase);
            f32 fade, sub;
            fade = base - wave;
            color = func_00297ED0(seg->r * fade, seg->g * fade, seg->b * fade, 1.0f);
            func_00259CD8(seg->o->unk98, seg->a, po);
            func_00277010(seg->o->unk2C, pp);
            func_0028CBA0(&world, po, pp);
            func_0028DDA0(&spin_a, phase * 12.56636f);
            func_0028DDA0(&spin_b, (base - phase) * 12.56636f);
            sub = phase;
            use_a = 0;
            wave += wave;
            {
            s32 j;
            for (j = 0; j < 32; j += 4) {
                f32 lift;
                if (use_a) {
                    func_0028D510(&q0, &D_0030D398[j], &spin_a);
                    func_0028D510(&q1, &D_0030D398[j + 1], &spin_a);
                    func_0028D510(&q2, &D_0030D398[j + 2], &spin_a);
                    func_0028D510(&q3, &D_0030D398[j + 3], &spin_a);
                } else {
                    func_0028D510(&q0, &D_0030D398[j], &spin_b);
                    func_0028D510(&q1, &D_0030D398[j + 1], &spin_b);
                    func_0028D510(&q2, &D_0030D398[j + 2], &spin_b);
                    func_0028D510(&q3, &D_0030D398[j + 3], &spin_b);
                }
                use_a ^= 1;
                q0.x *= wave + 1.0f;
                q0.z *= wave + 1.0f;
                q1.x *= wave + 1.0f;
                q1.z *= wave + 1.0f;
                q2.x *= wave + 1.0f;
                q2.z *= wave + 1.0f;
                q3.x *= wave + 1.0f;
                q3.z *= wave + 1.0f;
                func_0028BA40(&q0, &world.m[12]);
                func_0028BA40(&q1, &world.m[12]);
                func_0028BA40(&q2, &world.m[12]);
                func_0028BA40(&q3, &world.m[12]);
                lift = func_0028AFE8(sub * 12.56636f) * 5.0f;
                sub += step;
                q0.y += lift;
                q1.y += lift;
                q2.y += lift;
                q3.y += lift;
                vtx(q0.x, q0.y, q0.z, color, 0.0f, 0.0f);
                vtx(q1.x, q1.y, q1.z, color, one, 0.0f);
                vtx(q2.x, q2.y, q2.z, color, 0.0f, one);
                vtx(q2.x, q2.y, q2.z, color, 0.0f, one);
                vtx(q1.x, q1.y, q1.z, color, one, 0.0f);
                vtx(q3.x, q3.y, q3.z, color, one, one);
            }
            }
        }
        func_00298840();
        func_0028AEB0(1);
    }
}
