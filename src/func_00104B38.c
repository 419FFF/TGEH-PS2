#include "common.h"

typedef struct { s32 obj, unk4, unk8; } E_104B38;
typedef struct { s32 cnt; E_104B38 list[200]; s32 pad[2]; s32 n; } Buf_104B38;

s32 func_00101840(void *, f32 *, f32 *, f32 *, u8);
s32 func_0016FFC8(f32 *, Buf_104B38 *, s32, f32);
s32 func_0023F970(s32);
s32 func_002736C0(s32, f32 *, f32 *, f32 *);
void func_00275280(s32, f32 *);
void func_0028D7F8(f32 *, f32 *);

static inline void copy3_104B38(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline void copy16_104B38(f32 *d, f32 *s) {
    d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
    d[4] = s[4]; d[5] = s[5]; d[6] = s[6]; d[7] = s[7];
    d[8] = s[8]; d[9] = s[9]; d[10] = s[10]; d[11] = s[11];
    d[12] = s[12]; d[13] = s[13]; d[14] = s[14]; d[15] = s[15];
}

f32 func_00104B38(u8 *p, f32 *q, s32 r) {
    f32 m[16];
    f32 a[4];
    f32 b[4];
    Buf_104B38 buf;
    f32 m2[16];
    s32 i;
    s32 h;
    f32 *ps = (f32 *)(p + 0xF4);
    f32 *pd = (f32 *)(p + 0xE8);

    if (func_00101840(p, pd, ps, q, r)) return 1.0f;
    i = 0;
    copy3_104B38(a, ps);
    copy16_104B38(m, q);
    copy3_104B38(b, pd);
    func_0028D7F8(b, q);
    copy3_104B38(m + 12, b);
    h = func_0023F970(*(s32 *)(p + 0x2C));
    buf.n = func_0016FFC8(q + 12, &buf, h, 100.0f);
    if (buf.n != 0) {
        do {
            if (buf.list[i].obj != 0) {
                func_00275280(buf.list[i].obj, m2);
                if (func_002736C0(buf.list[i].obj, m, a, m2)) return 1.0f;
            }
            i++;
        } while (i != buf.n);
    }
    return 0.0f;
}
