#include "common.h"

typedef struct { float m[16]; } Mat_0022A7E0;
void func_0022A148(void *, Mat_0022A7E0 *, int);
void func_0022BEE8(void);
void func_00275280(int, Mat_0022A7E0 *);

void func_0022A7E0(char *p)
{
    Mat_0022A7E0 mat;
    int i;

    func_0022BEE8();
    func_00275280(*(int *)(p + 0x2C), &mat);
    for (i = 0; i != 30; i++) {
        func_0022A148(p, &mat, i);
    }
}
