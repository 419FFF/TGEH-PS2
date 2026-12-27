#include "common.h"

typedef struct { s32 len; s32 unk4; char *str; f32 unkC; f32 unk10; f32 unk14; f32 unk18; s32 unk1C; } S2314D8;
extern S2314D8 D_003386D8;
extern char D_002F61C0[], D_002F61D0[], D_002F61E0[], D_002F61F0[], D_002F6200[], D_002F6210[], D_002F6220[], D_002F6230[];
char *func_001E1720(char *);
u32 strlen(const char *);

void func_002314D8(s32 skill) {
    switch (skill) {
    case 0x200: D_003386D8.str = func_001E1720(D_002F61C0); break;
    case 0x80: D_003386D8.str = func_001E1720(D_002F61D0); break;
    case 0x100: D_003386D8.str = func_001E1720(D_002F61E0); break;
    case 0x40: D_003386D8.str = func_001E1720(D_002F61F0); break;
    case 8: D_003386D8.str = func_001E1720(D_002F6200); break;
    case 1: D_003386D8.str = func_001E1720(D_002F6210); break;
    case 2: D_003386D8.str = func_001E1720(D_002F6220); break;
    case 4: D_003386D8.str = func_001E1720(D_002F6230); break;
    }
    D_003386D8.len = strlen(D_003386D8.str);
    D_003386D8.unk1C = 0;
    D_003386D8.unk4 = 0;
    D_003386D8.unkC = 485.0f;
    D_003386D8.unk10 = 485.0f;
    D_003386D8.unk18 = 485.0f;
    D_003386D8.unk14 = 165.0f;
}
