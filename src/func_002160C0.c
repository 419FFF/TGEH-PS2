#include "common.h"

void func_002C5700(u8 *p, u8 c, u32 n);
typedef struct { char pad0[8]; int unk8; char padC[0x14C - 0xC]; char unk14C[0xC]; } DataF329C;
extern char *func_00216B48(int *a, int *b, int c, int d);
extern void func_00217330(int *a, int *b, int c);
void func_002160C0(int *p) {
    if (p[2] == 4) {
        func_00216B48(p, p + 1, -1, 0);
    } else if (p[2] == 5) {
        func_00216B48(p, p + 1, 1, 0);
    }
    func_00217330(p, p + 1, 1);
    p[0] = p[1];
    p[2] = 2;
}
