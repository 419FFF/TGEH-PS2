#include "common.h"

typedef struct { f32 x, y, z, w; } Vec1F48D8;
typedef struct { Vec1F48D8 row[4]; } Mtx1F48D8;
typedef struct { char pad0[0x2C]; s32 obj; char pad30[0x110 - 0x30]; s32 *state; } Ent1F48D8;
extern Ent1F48D8 *D_00328C14[];
extern f32 *D_002DAF04[];
extern char D_002F1C70[];
extern char D_002F1E40[];
void func_001C8008(char *);
void func_00275280(s32, Mtx1F48D8 *);
void func_0028BBF8(Vec1F48D8 *, Vec1F48D8 *, Vec1F48D8 *);
void func_0028C0A0(Vec1F48D8 *);
void func_0028C4B8(Vec1F48D8 *, Vec1F48D8 *, Vec1F48D8 *);
s32 func_0024DD18(char *);
void func_0024D438(s32);

static inline void set1F48D8(Vec1F48D8 *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

void func_001F48D8(s32 arg0)
{
    Vec1F48D8 right, up, dir;
    Mtx1F48D8 m1, m2;
    s32 *state;
    f32 *out;

    func_001C8008(D_002F1C70);
    state = D_00328C14[0]->state;
    func_00275280(D_00328C14[0]->obj, &m1);
    func_00275280(((Ent1F48D8 *)D_0031BEB4.unk0)->obj, &m2);
    if (arg0 != 0) {
        func_0028BBF8(&dir, &m2.row[3], &m1.row[3]);
        dir.y = 0.0f;
        func_0028C0A0(&dir);
        set1F48D8(&up, 0.0f, 1.0f, 0.0f);
        func_0028C4B8(&right, &up, &dir);
        func_0028C0A0(&right);
        func_0028C4B8(&up, &dir, &right);
        func_0028C0A0(&up);
        out = D_002DAF04[0];
        out[0x368] = right.x;
        out[0x369] = right.y;
        out[0x36A] = right.z;
        out[0x36C] = up.x;
        out[0x36D] = up.y;
        out[0x36E] = up.z;
        out[0x370] = dir.x;
        out[0x371] = dir.y;
        out[0x372] = dir.z;
        out[0x374] = m1.row[3].x;
        out[0x375] = m1.row[3].y + 150.0f;
        out[0x376] = m1.row[3].z;
        out[0] = 1.0f;
    } else {
        func_0024D438(func_0024DD18(D_002F1E40));
        *state = 0x11;
    }
}
