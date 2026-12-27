#include "common.h"

s32 func_0024DC88(s32, char *);
void func_0024E0C8(s32, s32);
void func_0024D2C0(s32, s32);
void func_0024D438(s32);
void func_0024DC68(s32, f32);
extern s32 D_002DABC4[];
extern char D_002ED518[], D_002ED530[], D_002ED548[];

void func_001CD4D8(s32 firing) {
    s32 start = func_0024DC88((s32)D_0031BEB4.unk0, D_002ED518);
    s32 loop = func_0024DC88((s32)D_0031BEB4.unk0, D_002ED530);
    s32 release = func_0024DC88((s32)D_0031BEB4.unk0, D_002ED548);

    func_0024E0C8(release, 1);
    func_0024E0C8(loop, 1);
    func_0024E0C8(start, 1);
    if (D_002DABC4[0] == 0 && firing) {
        func_0024D2C0(start, 0);
        func_0024D2C0(loop, 1);
        func_0024DC68(loop, 1.0f);
    }
    if (D_002DABC4[0] != 0 && !firing) {
        func_0024D438(loop);
        func_0024D2C0(release, 0);
        func_0024DC68(release, 1.0f);
    }
    D_002DABC4[0] = firing;
}
