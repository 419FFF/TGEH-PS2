#include "common.h"

extern int D_002DBD7C[];
extern int D_00327A90[];
extern char D_002F4CC8[];
void func_0028AE48(void);
void func_002693B0(int);
void func_00269400(float, float);
void func_00269420(float, float, float, float);
void func_00269448(int, int, int, int);
void func_00269470(int, int);
void func_002695A8(float);
void func_002695B8(float);
void func_002695D0(float, float);
void func_0026AB40(char *, int);

void func_00221278(void)
{
    if (D_002DBD7C[0] != -1) {
        float scale;
        func_0028AE48();
        scale = 1.7f;
        func_002693B0(D_00327A90[0]);
        func_00269448(1, 1, 0, 0);
        func_00269470(4, 5);
        func_00269420(1.0f, 1.0f, 1.0f, 1.0f);
        func_002695A8(scale);
        func_002695B8(scale);
        func_002695D0(scale, scale);
        func_00269400(320.0f, 232.0f);
        func_0026AB40(D_002F4CC8, D_002DBD7C[0]);
    }
}
