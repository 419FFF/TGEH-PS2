#include "common.h"

typedef struct { f32 m[4][4]; } Tri_00122628;
typedef struct { s32 pad0[2]; Tri_00122628 tri; f32 point[3]; } __attribute__((aligned(16))) Hit_00122628;
typedef struct { f32 m[4][4]; } __attribute__((aligned(16))) Mtx_00122628;
typedef struct { f32 value; char pad4[0x14]; } Pad_00122628;
typedef struct { char pad0[0x10]; Pad_00122628 *axes; } Input_00122628;
extern Tri_00122628 D_00300758;
extern char D_00300B08[];
extern Input_00122628 *D_0031BEC4;
extern s32 D_003279B8;
extern s32 D_003279BC;
extern s32 D_00327A88;
extern void func_0028D7F8(f32 *, f32 *);
extern void func_0028D5A8(f32 *, void *);
extern void func_0028BA40(f32 *, f32 *);
extern s32 func_00170B48(f32 *, f32 *, void *, void *, s32);
extern void func_00275280(s32, void *);
extern void func_0028D6C0(f32 *, f32 *);
extern f32 func_0028C0A0(f32 *);
extern s32 func_001CA358(void);
extern void func_0028C990(f32 *);
extern void func_0028BBF8(f32 *, f32 *, f32 *);
extern void func_0028C4B8(f32 *, f32 *, f32 *);
extern void func_0028C3A8(f32 *, f32 *, f32);
extern void func_0028D510(f32 *, f32 *, f32 *);

#define ALIGN16 __attribute__((aligned(16)))

static inline void copy3_00122628(f32 *d, f32 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline void set3_00122628(f32 *d, f32 x, f32 y, f32 z)
{
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

static inline void triNormal_00122628(f32 *n, f32 (*tri)[4])
{
    f32 a[3] ALIGN16;
    f32 b[3] ALIGN16;

    func_0028BBF8(a, tri[1], tri[0]);
    func_0028BBF8(b, tri[2], tri[0]);
    func_0028C4B8(n, a, b);
    func_0028C0A0(n);
}

s32 func_00122628(u8 *obj, u8 *cam)
{
    Hit_00122628 hit;
    f32 start[3] ALIGN16;
    f32 end[3] ALIGN16;
    f32 dir[3] ALIGN16;
    Mtx_00122628 mat;
    f32 normal[3] ALIGN16;
    void *world = D_00300B08;

    copy3_00122628(start, (f32 *)(obj + 0xE8));
    func_0028D7F8(start, (f32 *)(cam + 0x10));
    set3_00122628(end, 0.0f, 0.0f, *(f32 *)(obj + 0xFC) * 2.0f);
    func_0028D5A8(end, (f32 *)(cam + 0x10));
    func_0028BA40(end, start);
    if (func_00170B48(start, end, world, &hit, 0)) {
        dir[0] = D_0031BEC4->axes[D_003279B8].value;
        dir[2] = D_0031BEC4->axes[D_003279BC].value;
        dir[1] = 0.0f;
        if (dir[0] != 0.0f || dir[2] != 0.0f) {
            func_00275280(D_00327A88, &mat);
            func_0028D5A8(dir, &mat);
            func_0028D6C0(dir, (f32 *)(cam + 0x10));
            dir[1] = 0.0f;
            func_0028C0A0(dir);
            if (dir[2] > 0.0f) {
                D_00300758 = hit.tri;
                if (*(s32 *)&hit.tri.m[3][3] == 0x10 && (func_001CA358() & 0x100)) {
                    f32 *mtx = (f32 *)(cam + 0x440);
                    f32 *up = (f32 *)(cam + 0x450);
                    f32 *side = (f32 *)(cam + 0x460);

                    func_0028C990(mtx);
                    set3_00122628(up, 0.0f, 1.0f, 0.0f);
                    triNormal_00122628(normal, hit.tri.m);
                    normal[1] = 0.0f;
                    func_0028C0A0(normal);
                    func_0028C3A8(side, normal, -1.0f);
                    func_0028C4B8(mtx, up, side);
                    func_0028C0A0(mtx);
                    copy3_00122628((f32 *)(cam + 0x470), hit.point);
                    *(f32 *)(cam + 0x474) = *(f32 *)(cam + 0x44);
                    {
                        f32 tmp[3] ALIGN16;

                        func_0028D510(tmp, (f32 *)(cam + 0xD4), mtx);
                        *(f32 *)(cam + 0x470) -= tmp[0];
                        *(f32 *)(cam + 0x478) -= tmp[2];
                    }
                    return 1;
                }
            }
        }
    }
    return 0;
}
