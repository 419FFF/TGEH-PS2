#include "common.h"

extern char D_002F2230[];
extern char D_002F2428[];
extern char D_002F20A8[];
extern int D_00328C30[];
extern int D_00328DDC[];
extern char *func_001C8008(char *);
extern int func_001E8CB0(int);
extern void func_001E7EA0(int);
extern void func_0026E310(int);
extern void func_00239A08(char *, int);
extern void func_00101640(int, int);
extern void func_001E7D20(int, int);
extern void func_001F3488(void);
extern void func_0016DBE8(void);
extern void func_001C8F70(char *);
extern void func_0015EC50(int);
extern void func_001619A8(int);
extern void func_001F16D8(void);

int func_001F82C8(void) {
    return **(int **)(func_001C8008(D_002F2230) + 0x110) == 0xf;
}
void func_001F8680(void) {
    char *p = func_001C8008(D_002F2230);
    if (func_001E8CB0(4) != 0) {
        func_001E7EA0(4);
    }
    func_0026E310(*(int *)(p + 0x110));
}
void func_001F86D0(void) {
    func_00239A08(D_002F2428, 1);
    func_00101640(D_0031BEB4.unk0, **(int **)(*(char **)(D_00328DDC[0] + 0x2c) + 0x2c));
    func_001E7D20(4, 0);
}
void func_001F6490(void) {
    func_001F3488();
    if (D_00328C30[0] == 1) {
        func_0016DBE8();
        func_001C8F70(func_001C8008(D_002F20A8));
        func_0015EC50(1);
        func_001619A8(0);
        D_00328C30[0] = 2;
        func_001F16D8();
    }
}
