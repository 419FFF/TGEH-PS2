#include "common.h"

typedef struct { f32 x, y, z; } Vec3_202020;
extern Vec3_202020 D_002F32B8;
extern char D_002F32A8[], D_002F32C8[], D_002F32D8[];
extern s32 D_0032A190[];
s32 func_0024DC88(s32, char *);
void func_0024D438(s32);
void func_001D2CB0(s32);
void func_001D29D8(void);
void func_001C8F70(s32);
void func_0015EC70(s32);
void func_001619A8(s32);
void func_0015EC50(s32);
s32 func_001C8008(char *);
void func_0013FEA8(s32, Vec3_202020 *);

void func_00202020(void) {
    Vec3_202020 v;

    func_0024D438(func_0024DC88(D_0032A190[0x768 / 4], D_002F32A8));
    func_001D2CB0(0);
    func_001D29D8();
    func_001C8F70(D_0031BEB4.unk0);
    func_0015EC70(0);
    func_001619A8(0);
    func_0015EC50(1);
    if (D_0032A190[0x770 / 4] == 0) {
        v = D_002F32B8;
        func_0013FEA8(func_001C8008(D_002F32C8), &v);
    } else {
        v = D_002F32B8;
        func_0013FEA8(func_001C8008(D_002F32D8), &v);
    }
}
