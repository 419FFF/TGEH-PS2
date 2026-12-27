#include "common.h"

typedef struct { float m[12]; } Mtx002125F0;
extern Mtx002125F0 D_0032ECE0;
void func_002756A8(int, int);
void func_0028DF00(void *, float, float, float);
void func_00212E00(void *, int);

int func_002125F0(void)
{
    Mtx002125F0 *m = &D_0032ECE0;
    char *s = (char *)((u32)m - 0x70);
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
    func_0028DF00(m, *(float *)(s + 0x138) + 3.1415927f, 3.1415927f, 0.0f);
    func_00212E00(m, *(int *)(s + 0x60));
    return done;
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
    func_0028DE50(dst, *(float *)(src + 0x2F4) / 57.295776f);
}

typedef struct { float m[16]; } Mat_0022A7E0;
void func_0022A148(void *, Mat_0022A7E0 *, int);
void func_0022BEE8(void *);
void func_00275280(int, Mat_0022A7E0 *);

void func_0022A7E0(char *p)
{
    Mat_0022A7E0 mat;
    int i;

    func_0022BEE8(p);
    func_00275280(*(int *)(p + 0x2C), &mat);
    for (i = 0; i != 30; i++) {
        func_0022A148(p, &mat, i);
    }
}

void func_0016DBE8(void);
void func_001CFF60(int, int, float);
int func_001C8008(const char *);
void func_001C90B8(int);

void func_0022BE50(void)
{
    func_0016DBE8();
    func_001CFF60(0x34, 0, 0.0f);
    func_001C90B8(func_001C8008("wagrothcollision"));
}
