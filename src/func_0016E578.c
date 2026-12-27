#include "common.h"

typedef struct { f32 x, y, z; } __attribute__((aligned(16))) V16E578;
typedef struct { f32 x, y, z; } L16E578;
extern L16E578 D_002EA320;
extern void *func_002C5700(void *, s32, s32);
extern void func_0028BBF8(V16E578 *, f32 *, f32 *);
extern void func_0028C4B8(V16E578 *, V16E578 *, V16E578 *);
extern f32 func_0028C0A0(V16E578 *);
extern void func_0028C328(V16E578 *, f32);
extern f32 func_0016E440(f32 (*)[4], f32, f32);
extern void func_0028C1C8(V16E578 *, f32 *);
extern f32 func_0028BE78(void *, void *);
extern void func_0028C3A8(V16E578 *, V16E578 *, f32);
extern void func_0028BB50(f32 *, V16E578 *);

static inline void Normal16E578(V16E578 *n, f32 *p) {
    V16E578 a;
    V16E578 b;
    func_0028BBF8(&a, p + 4, p);
    func_0028BBF8(&b, p + 8, p);
    func_0028C4B8(n, &a, &b);
    func_0028C0A0(n);
}
static inline void Row16E578(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}
static inline f32 Slope16E578(f32 *p, f32 lo, f32 hi) {
    f32 m[3][4];
    Row16E578(m[0], p);
    Row16E578(m[1], p + 4);
    Row16E578(m[2], p + 8);
    return func_0016E440(m, lo, hi);
}

void func_0016E578(f32 *p, f32 *v, s32 *hit)
{
    V16E578 c;
    V16E578 up;
    V16E578 t;
    V16E578 dir;
    s32 flags;
    s32 ahead;
    f32 r;

    *(L16E578 *)&up = D_002EA320;
    func_002C5700(&dir, 0, 0xC);
    flags = *(s32 *)&p[15] & 0x100;
    if (flags == 0) {
        Normal16E578(&c, p);
        func_0028C4B8(&t, &up, &c);
        func_0028C4B8(&dir, &t, &c);
        func_0028C0A0(&dir);
        if (dir.y > 0.0f)
            func_0028C328(&dir, -1.0f);
        r = Slope16E578(p, 0.5235988f, 0.78539824f);
        *hit = flags;
        if (r == 0.0f)
            *hit = 1;
        ahead = 0;
        {
            V16E578 tmp;
            f32 dot;

            if (v[0] == 0.0f && v[2] == 0.0f)
                goto yes;
            func_0028C1C8(&tmp, v);
            tmp.y = 0.0f;
            dot = func_0028BE78(&tmp, &dir);
            do {
                if (dot >= 0.0f) {
                yes:
                    ahead = 1;
                }
            } while (0);
            if (*hit) {
                if (!ahead) {
                    f32 d = func_0028BE78(v, &dir);
                    func_0028C3A8(&tmp, &dir, d);
                    func_0028BB50(v, &tmp);
                }
            } else {
                tmp.x = v[0];
                tmp.z = v[2];
                tmp.y = 0.0f;
                func_0028C328(&tmp, r);
                v[0] = tmp.x;
                v[2] = tmp.z;
            }
        }
    }
}
