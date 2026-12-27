#include "common.h"

typedef struct { s32 x; u8 *cells; } Grid1414;
typedef struct {
    s32 flag;
    u8 pad4[8];
    s32 size;
    u8 pad10[0x18];
    Grid1414 *grid;
} Obj1414;
extern void func_002515D0(void *, void *, void *, s32, s32);
extern void func_00251D88(void *, void *, s32 *);
extern s32 func_00251598(s32, s32 *);
extern s32 func_0011A210(Grid1414 *, u8, u8);

void func_001414B0(Obj1414 *p, s32 a, s32 b) {
    s32 pos[2];

    func_002515D0((u8 *)p + 4, (u8 *)p + 0x110, (u8 *)p + 0x108, a, b);
    func_00251D88((u8 *)p + 4, (u8 *)p + 0xFC, pos);
    p->flag = 0;
    if (pos[0] >= 0 && pos[0] < p->size && pos[1] >= 0 && pos[1] < p->size) {
        if (p->grid->cells[func_00251598(p->size, pos) * 4 + 2] & 0x10) {
            func_0011A210(p->grid, pos[0], pos[1]);
            p->flag = 1;
        }
    }
}
