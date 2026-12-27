#include "common.h"

typedef struct { float x, y, z; } Vert_189C48;
typedef struct {
    int u0, u4, texture, pad0C[3], u18, pad1C[3], u28, u2C, u30, pad34[4], u44, u48, u4C;
    float f50;
} Mat_189C48;
extern Vert_189C48 D_0030D398[];
extern int D_0030D518;
extern int D_0030D520[];
extern Mat_189C48 D_0030D8A0;
extern int D_0030D8F4;
extern int D_0030D8F8;
extern char D_002EB9B0[];
void func_002C5700(void *, int, int);
int func_00261D40(char *, int);
int func_00262A00(int, int);
float func_0028AFE8(float);
float func_0028B230(float);

static __inline__ void get_189C48(int *out, int tex)
{
    *out = func_00262A00(tex, 0);
}

void func_00189C48(void)
{
    int i;
    int far_out;
    float radius;
    float angle;
    float next;
    float step;
    float height;

    D_0030D518 = 0;
    func_002C5700(D_0030D520, 0, 0x380);
    far_out = 0;
    step = 0.125f;
    height = 20.0f;
    D_0030D8F8 = func_00261D40(D_002EB9B0, 0);
    get_189C48(&D_0030D8F4, D_0030D8F8);
    D_0030D8A0.u28 = 1;
    D_0030D8A0.u2C = 1;
    D_0030D8A0.u0 = 2;
    D_0030D8A0.u4 = 0;
    D_0030D8A0.u30 = 0;
    D_0030D8A0.u48 = 0;
    D_0030D8A0.u44 = 0;
    D_0030D8A0.u4C = 2;
    D_0030D8A0.f50 = 0.0f;
    D_0030D8A0.texture = D_0030D8F4;
    D_0030D8A0.u18 = 3;
    angle = D_0030D8A0.f50;
    for (i = 0; i < 32; i += 4) {
        radius = 40.0f;
        if (far_out) {
            radius = 50.0f;
        }
        far_out ^= 1;
        D_0030D398[i].x = func_0028AFE8(angle) * radius;
        D_0030D398[i].y = height;
        D_0030D398[i].z = func_0028B230(angle) * radius;
        D_0030D398[i + 2].x = func_0028AFE8(angle) * radius;
        D_0030D398[i + 2].y = 0.0f;
        D_0030D398[i + 2].z = func_0028B230(angle) * radius;
        next = angle + step * 0.98f * 2.0f * 3.14159f;
        D_0030D398[i + 1].x = func_0028AFE8(next) * radius;
        D_0030D398[i + 1].y = height;
        D_0030D398[i + 1].z = func_0028B230(next) * radius;
        D_0030D398[i + 3].x = func_0028AFE8(next) * radius;
        D_0030D398[i + 3].y = 0.0f;
        D_0030D398[i + 3].z = func_0028B230(next) * radius;
        angle += step * 6.28318f;
    }
}
