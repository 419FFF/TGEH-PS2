#include "common.h"

typedef struct { char pad[0x1C40]; s32 level; char pad2[0x1D14 - 0x1C44]; s32 won; } G205918;
extern G205918 D_0032AD40;
extern s32 D_0031BF20;
extern f32 D_002DB1A4;
extern char D_002F3548[], D_002F3550[], D_002F3558[], D_002F3560[], D_002F3568[], D_002F3570[];
void func_00208050(void);
void func_001CEA88(f32);
void func_00269400(f32, f32);
char *func_001E1720(char *);
int func_002C6228(char *, const char *, ...);
void func_0026AB40(char *);

void func_00205918(void) {
    char buf[64];

    if (D_0031BF20 == 2) {
        return;
    }
    func_00208050();
    func_001CEA88(1.7f);
    func_00269400(320.0f, 430.0f);
    if (D_002DB1A4 != 0.0f) {
        switch (D_0032AD40.level) {
        case 1:
            func_002C6228(buf, D_002F3548, func_001E1720(D_002F3550));
            func_0026AB40(buf);
            break;
        case 2:
            func_002C6228(buf, D_002F3558, func_001E1720(D_002F3550));
            func_0026AB40(buf);
            break;
        case 3:
            func_002C6228(buf, D_002F3560, func_001E1720(D_002F3550));
            func_0026AB40(buf);
            break;
        case 4:
            func_002C6228(buf, D_002F3568, func_001E1720(D_002F3550));
            func_0026AB40(buf);
            break;
        }
    }
    if (D_0032AD40.won) {
        func_00269400(320.0f, 232.0f);
        func_0026AB40(func_001E1720(D_002F3570));
    }
}
