#include "common.h"

typedef struct { float m[12]; } Mtx002125F0;
extern Mtx002125F0 D_0032ECE0;
void func_002756A8(int, int);
void func_0028DF00(void *, float, float, float);
void func_00212E00(void *, int);

int func_002125F0(void)
{
    char *s = (char *)&D_0032ECE0 - 0x70;
    int done = 0;
    float speed;
    float pos;

    *(int *)(s + 0xfc) = 0;
    func_002756A8(*(int *)(s + 0x1e0), 0);
    speed = (*(float *)(s + 0x13c) += 0.02f);
    pos = *(float *)(s + 0x138) + speed;
    *(float *)(s + 0x138) = pos;
    if (pos > 1.5707964f) {
        *(float *)(s + 0x138) = 1.5707964f;
        done = 1;
    }
    func_0028DF00(&D_0032ECE0, *(float *)(s + 0x138) + 3.1415927f, 3.1415927f, 0.0f);
    func_00212E00(&D_0032ECE0, *(int *)(s + 0x60));
    return done;
}

void func_00123AB8(int);
void func_0016DBE8(void);
int func_001C8008(char *);
void func_001C90B8(int);
void func_001C9370(int);
void func_001D29D8(void);
void func_001D2CB0(int);
void func_001D30C8(int);
void func_0021B500(void);
void func_0021C280(void);
void func_00254048(int, int, int);
void func_0026E310(int *);
void func_00283680(void);
extern char D_002F4430[];
extern int D_003018D4[];
extern int D_00320058[];
extern int *D_00332534[];
extern int D_00339128[];

void func_0021C1C0(void)
{
    int *p = D_00332534[0];

    func_0016DBE8();
    func_00283680();
    func_001D2CB0(0);
    func_001D29D8();
    func_0021B500();
    func_0021C280();
    func_00123AB8(D_0031BEB4.unk0);
    D_003018D4[0] = 1;
    func_001C90B8(func_001C8008(D_002F4430));
    func_001C9370(func_001C8008(D_002F4430));
    if (*p != 0) {
        func_00254048(D_00339128[0], D_00320058[0], D_00320058[0]);
    }
    func_0026E310(p);
    func_001D30C8(0);
}

void func_0028DE50(float *, float);

static inline void copy33(float *d, float *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[4] = s[4];
    d[5] = s[5];
    d[6] = s[6];
    d[8] = s[8];
    d[9] = s[9];
    d[10] = s[10];
}

void func_0021D738(float *dst, char *src)
{
    copy33(dst, (float *)(src + 0x50));
    func_0028DE50(dst, *(float *)(src + 0x2F4) / 57.29578f);
}

typedef struct { float x, y, z, w; } Vec4_0021D7C8;
void func_0028BBF8(Vec4_0021D7C8 *, void *, void *);
void func_0028BAC8(void *, void *, void *);
void func_0021DE30(void);

static inline void set3(Vec4_0021D7C8 *v, float x, float y, float z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

void func_0021D7C8(char *p, char *q)
{
    Vec4_0021D7C8 a;
    Vec4_0021D7C8 b;
    Vec4_0021D7C8 c;

    set3(&b, 0.0f, -(*(float *)(p + 0x214) - *(float *)(p + 0x44) - *(float *)(*(char **)(p + 0x1D4) + 0x14)), 0.0f);
    func_0028BBF8(&a, q + 0x254, q + 0x40);
    func_0028BAC8(&c, q + 0x40, &a);
    func_0028BAC8(p + 0x40, &c, &b);
    func_00212E00(p + 0x10, *(int *)(p + 4));
    func_0021DE30();
}
