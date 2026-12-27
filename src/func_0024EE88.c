#include "common.h"

typedef struct { char d[0x110]; } __attribute__((aligned(16))) Base_EE88;
typedef struct {
    char pad0[0x2C]; s32 unk2C; char pad30[0xE0];
    char pad110[0x18]; f32 volume; char pad12C[4];
    u8 channel[8]; s32 unk138; s32 unk13C; s32 roomlink; f32 mindist; f32 maxdist;
} S_EE88;
extern s32 D_002DCBC0;
extern char D_002F8C50[], D_002F8C60[], D_002F8C70[], D_002F8C80[], D_002F8C90[], D_002F8CA0[], D_002F8CB0[], D_002F8CC0[], D_002F8CD0[], D_002F8CE0[], D_002F8CF0[], D_002F8D00[], D_002F8D08[];
extern char D_00338F10[];
extern s32 D_003413F8;
void *func_0026DD50(s32, s32, s32);
s32 func_00273E00(char *, s32, s32);
f32 *func_001C8248(void *, char *, s32);
void func_0026CE68(void *, void *, void *);

S_EE88 *func_0024EE88(Base_EE88 *src) {
    S_EE88 *p = func_0026DD50(0x150, 1, 1);

    *(Base_EE88 *)p = *src;
    ((u8 *)p)[0x12] = 9;
    p->unk138 = 0;
    p->unk13C = 0;
    p->unk2C = func_00273E00(D_002F8C50, D_003413F8, 0xE0);
    p->channel[0] = (s32)*func_001C8248(p, D_002F8C60, 0);
    p->channel[1] = (s32)*func_001C8248(p, D_002F8C70, 0);
    p->channel[2] = (s32)*func_001C8248(p, D_002F8C80, 0);
    p->channel[3] = (s32)*func_001C8248(p, D_002F8C90, 0);
    p->channel[4] = (s32)*func_001C8248(p, D_002F8CA0, 0);
    p->channel[5] = (s32)*func_001C8248(p, D_002F8CB0, 0);
    p->channel[6] = (s32)*func_001C8248(p, D_002F8CC0, 0);
    p->channel[7] = (s32)*func_001C8248(p, D_002F8CD0, 0);
    p->maxdist = *func_001C8248(p, D_002F8CE0, 0);
    p->mindist = *func_001C8248(p, D_002F8CF0, 0);
    p->volume = *func_001C8248(p, D_002F8D00, 0);
    p->roomlink = *func_001C8248(p, D_002F8D08, 0);
    func_0026CE68(D_00338F10, (char *)p + 0x114, p);
    D_002DCBC0++;
    return p;
}
