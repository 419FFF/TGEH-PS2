#include "common.h"

typedef struct { char pad[0x2C]; s32 node; } O_1EBDF8;
typedef struct { f32 m[4][4]; } M_1EBDF8;
O_1EBDF8 *func_001C8738(char *);
void func_00275280(s32, M_1EBDF8 *);
void func_002C6228(char *, char *, s32);
extern char D_002F1220[], D_002F12D8[], D_002F12E8[], D_002F12F8[], D_002F1308[], D_002F1318[];
extern M_1EBDF8 D_00327ED0, D_00327F10, D_00327F50;
extern M_1EBDF8 D_00327F90[], D_00328050[], D_00328110[];

void func_001EBDF8(void)
{
    char buf[256];
    s32 i;

    func_00275280(func_001C8738(D_002F12D8)->node, &D_00327ED0);
    func_00275280(func_001C8738(D_002F12E8)->node, &D_00327F10);
    func_00275280(func_001C8738(D_002F1220)->node, &D_00327F50);
    for (i = 0; i < 3; i++) {
        func_002C6228(buf, D_002F12F8, i + 1);
        func_00275280(func_001C8738(buf)->node, &D_00327F90[i]);
        func_002C6228(buf, D_002F1308, i + 1);
        func_00275280(func_001C8738(buf)->node, &D_00328050[i]);
        func_002C6228(buf, D_002F1318, i + 1);
        func_00275280(func_001C8738(buf)->node, &D_00328110[i]);
    }
}
