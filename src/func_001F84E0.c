#include "common.h"

void func_001F84E0(void)
{
    extern int D_0031BF20[];
    extern u32 D_00328DF4[];
    extern unsigned char D_00328D60[];
    extern char D_002F23E8[], D_002F23F0[], D_002F23F8[], D_002F2400[], D_002F2410[], D_002F2418[];
    void func_001CEA88(float);
    void func_00269400(float, float);
    char *func_001E1720(char *);
    int func_002C6228(char *, char *, ...);
    void func_0026AB40(char *);
    char buf[64];

    if (D_0031BF20[0] != 2) {
        func_001CEA88(1.7f);
        switch (D_00328DF4[0]) {
        case 18:
            func_00269400(320.0f, 240.0f);
            func_002C6228(buf, D_002F23E8, func_001E1720(D_002F23F0), D_00328D60[0] + 1);
            func_0026AB40(buf);
            break;
        case 13:
            func_00269400(320.0f, 240.0f);
            func_002C6228(buf, D_002F23F8, func_001E1720(D_002F2400));
            func_0026AB40(buf);
            break;
        case 11:
            if (D_00328D60[0] < 2)
                return;
            func_00269400(320.0f, 240.0f);
            func_002C6228(buf, D_002F23F8, func_001E1720(D_002F2410));
            func_0026AB40(buf);
            break;
        case 20:
            func_00269400(320.0f, 240.0f);
            func_002C6228(buf, D_002F23F8, func_001E1720(D_002F2418));
            func_0026AB40(buf);
            break;
        }
    }
}
