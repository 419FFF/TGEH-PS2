#include "common.h"

typedef struct { char pad[0x2C]; s32 p; } S68FE0;
extern s32 D_0030A390;
extern s32 D_0030A3CC;
extern f32 D_0030A3D0;
extern S68FE0 *D_0030A340;
extern s32 D_0030A344;
void func_001690B0(void);
void func_002751D8(s32);

void func_00168FE0(void)
{
    D_0030A390 = 1;
    D_0030A3CC = 3;
    D_0030A3D0 = 1.0f;
    func_001690B0();
    D_0030A3CC = 3;
    D_0030A3D0 = 1.0f;
    func_001690B0();
    D_0030A3CC = 3;
    D_0030A3D0 = 1.0f;
    func_001690B0();
    D_0030A3CC = 3;
    D_0030A3D0 = 1.0f;
    func_002751D8(D_0030A340->p);
    func_002751D8(D_0030A344);
}
