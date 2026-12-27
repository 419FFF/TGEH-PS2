#include "common.h"

typedef struct { int a; int b; int c; void *d; void *e; int f; int g; } S_19BDB0;
typedef struct { int a; int b; int pad[3]; } E_19BDB0;
typedef struct { char pad0[0xE0]; int unkE0; char padE4[8]; float unkEC; float unkF0; char padF4[0x10]; float unk104; } C_19BDB0;
extern int D_0030E7E0;
extern int D_0030E7E4;
extern E_19BDB0 D_0030E7E8[];
extern C_19BDB0 *D_0030ED60;
extern float D_0030ED70[];
extern char D_002EBDF8[];
void func_0019B6B0(void);
void func_0019BCB0(void);
int func_00275700(void *);
void func_00262D00(void);
C_19BDB0 *func_00262BD8(char *);
void func_0028C990(float *);

void func_0019BDB0(void)
{
    S_19BDB0 s;
    unsigned int i;

    if (D_0030E7E0 == 0) {
        s.e = (void *)func_0019BCB0;
        s.d = (void *)func_0019B6B0;
        s.b = 0;
        s.c = 0;
        D_0030E7E4 = func_00275700(&s);
        for (i = 0; i < 70; i++) {
            D_0030E7E8[i].a = 0;
            D_0030E7E8[i].b = 0;
        }
        func_00262D00();
        D_0030ED60 = func_00262BD8(D_002EBDF8);
        D_0030ED60->unkE0 = 0;
        D_0030ED60->unkEC = 10.0f;
        D_0030ED60->unkF0 = 1000000.0f;
        D_0030ED60->unk104 = 1.0f;
        func_0028C990(D_0030ED70);
        D_0030ED70[0] = -D_0030ED70[0];
        D_0030ED70[10] = -D_0030ED70[10];
    }
    D_0030E7E0++;
}
