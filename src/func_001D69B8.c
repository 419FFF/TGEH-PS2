#include "common.h"

extern char D_002EDC08[], D_002EDE30[], D_002EDE40[], D_002EDE50[], D_002EDE60[], D_002EDE68[];
extern int D_00320058[];
extern int D_00326DC8[];
extern float *D_00326DE8[];
extern int D_00326DEC[];
void *func_001C8008(char *);
float *func_001C8248(int, char *, int);
void func_001C90B8(void *);
void func_001D5DE0(void);
void func_001D5F00(void);
void func_001D60B0(void);
void func_001D6378(void);
void func_001D6528(void);
void func_001D6728(void);
int func_00249578(char *);
void func_002729D8(int);
void func_00275300(int, int *);

void func_001D69B8(void)
{
    int local;

    func_001C8008(D_002EDC08);
    D_00326DEC[0] = -1;
    D_00326DE8[0] = func_001C8248(D_00320058[0], D_002EDE30, 0);
    if (*func_001C8248(D_00320058[0], D_002EDE40, 0) != 0.0f) {
        func_001C90B8(func_001C8008(D_002EDE50));
    }
    D_00326DC8[0] = func_00249578(D_002EDE60);
    func_001D5DE0();
    func_001D5F00();
    func_001D60B0();
    func_001D6378();
    func_001D6528();
    func_001D6728();
    func_00275300(*(int *)((char *)func_001C8008(D_002EDE68) + 0x2C), &local);
    func_002729D8(local);
}
