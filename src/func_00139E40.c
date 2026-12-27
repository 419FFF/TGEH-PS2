#include "common.h"

typedef struct { f32 x, y, z; } Vec3f_139;
typedef struct {
    s32 id;
    Vec3f_139 vel;
    f32 unk10, unk14, unk18;
    char pad1C[0x40 - 0x1c];
    s32 flags;
    char pad44[0x148 - 0x44];
    void (*func)();
    void *data;
    char pad150[0x10];
} Query139;
extern void func_002C5700(void *, s32, s32);
extern void func_0028C3A8(Vec3f_139 *, Vec3f_139 *, f32);
extern void func_00123F20();
extern void func_00173830(char *, char *, Query139 *);
extern void func_002751D8(s32);
extern s32 *func_001C8248(char *, char *, s32);
extern void func_001CE8E0(char *, s32, s32, s32, f32, f32);
extern void func_0024D438(s32);
extern s32 func_0024DD18(char *);
extern void func_0024D2C0(s32, s32);
extern f32 D_002DAB30;
extern f32 D_0031BDAC;
extern f32 D_003006A8[];
extern char D_00300B08[];
extern char D_002E6C88[];
extern char D_002E7730[];

void func_00139E40(char *obj, char *s)
{
    Query139 q;

    if (*(s32 *)(s + 0x34C) == 0) {
        f32 now = D_0031BDAC;
        if (now < 1.0f)
            now = 1.0f;
        if (*(f32 *)(s + 0x348) > 0.0f) {
            *(f32 *)(s + 0x348) -= D_002DAB30 * 2000.0f;
            if (*(f32 *)(s + 0x348) < 0.0f)
                *(f32 *)(s + 0x348) = 0.0f;
            *(f32 *)(s + 0x98) = *(f32 *)(s + 0x340) * *(f32 *)(s + 0x348);
            *(f32 *)(s + 0xA0) = *(f32 *)(s + 0x344) * *(f32 *)(s + 0x348);
        }
        func_002C5700(&q, 0, sizeof(q));
        q.id = 0x15B;
        *(f32 *)(s + 0x9C) += D_002DAB30 * -4000.0f;
        if (*(f32 *)(s + 0x9C) < -3000.0f)
            *(f32 *)(s + 0x9C) = -3000.0f;
        do {
            do {
                func_0028C3A8(&q.vel, (Vec3f_139 *)(s + 0x98), D_002DAB30);
                q.data = D_00300B08;
                q.func = func_00123F20;
                q.unk14 = D_003006A8[0] * 0.4f + 5.0f;
                q.unk18 = D_003006A8[2] * 0.4f + 5.0f;
                q.unk10 = 30.0f;
                func_00173830(obj, s + 0x10, &q);
            } while (0);
        } while (0);
        if (q.flags & 0x10)
            *(s32 *)(s + 0x34C) = 1;
        if (q.flags & 0x200)
            *(s32 *)(s + 0x34C) = 1;
        if (q.flags & 0x480)
            *(s32 *)(s + 0x34C) = 1;
        if (q.flags & 2)
            *(s32 *)(s + 0x34C) = 1;
        if (q.flags & 0x100)
            *(s32 *)(s + 0x34C) = 1;
        if (q.flags & 0x20)
            *(s32 *)(s + 0x34C) = 1;
        if (q.flags & 0x40)
            *(s32 *)(s + 0x34C) = 1;
        if (*(s32 *)(s + 0x34C) != 0) {
            s32 *v;
            func_002751D8(*(s32 *)(obj + 0x2C));
            v = func_001C8248(obj, D_002E6C88, 0);
            func_001CE8E0(obj + 0x64, 1, v[0], v[1], *(f32 *)&v[2], 0.0f);
            func_0024D438(*(s32 *)(s + 0x358));
            func_0024D438(*(s32 *)(s + 0x35C));
            func_0024D438(*(s32 *)(s + 0x360));
            func_0024D2C0(func_0024DD18(D_002E7730), 0);
            *(f32 *)(s + 0x368) = D_0031BDAC + 1.0f;
        }
    }
}
