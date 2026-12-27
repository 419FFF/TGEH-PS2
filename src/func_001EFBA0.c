#include "common.h"

typedef struct { s32 type; f32 x, y, z; s32 pad10; s32 flags; f32 r, g, b; } LightDesc;
typedef struct { u8 pad0[0x860]; s32 unk860; s32 unk864; s32 light; } Globals328220;
extern Globals328220 D_00328220;
extern void (*D_00328AC0[])(void);
extern void (*D_00342E10[])(void);
void func_001EFB88(void);
void func_001B07B0(s32);
void func_001B0A10(s32);
void *func_002C5700(void *, s32, u32);
s32 func_0026C4A8(char *, LightDesc *);
void func_0028C990(f32 *);
void func_0028DF00(f32 *, f32, f32, f32);
void func_00274ED8(s32, f32 *, s32);
void func_0027A8D0(void);
void func_001C6280(s32, u32);

void func_001EFBA0(void) {
    LightDesc desc;
    f32 m[16] __attribute__((aligned(16)));

    func_001B07B0(0);
    func_001B0A10(0);
    func_002C5700(&desc, 0, sizeof(desc));
    desc.type = 1;
    desc.flags = 0;
    desc.r = 1.0f;
    desc.g = 0.0f;
    desc.b = 0.0f;
    desc.x = 1.0f;
    desc.y = 1.0f;
    desc.z = 1.0f;
    D_00328220.light = func_0026C4A8("light", &desc);
    func_0028C990(m);
    func_0028DF00(m, 3.14159f / 2.0f, 0.0f, 0.0f);
    func_00274ED8(D_00328220.light, m, 0);
    func_0027A8D0();
    D_00328AC0[0] = D_00342E10[0];
    D_00342E10[0] = func_001EFB88;
    func_001C6280(D_00328220.unk860, 0xFFFFFFFF);
}
