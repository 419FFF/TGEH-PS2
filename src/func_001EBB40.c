#include "common.h"

typedef struct { f32 m[12]; f32 x, y, z, w; } Mtx_1EBB40 __attribute__((aligned(16)));
typedef struct { s32 unk0; s32 node; char pad8[0x134]; f32 y; char pad140[4]; s32 state; char pad148[0xC]; s32 active; char pad158[8]; } Slot_1EBB40;
typedef struct { char pad0[0x14]; s32 node; char pad18[0x134]; f32 y; char pad150[4]; s32 state; } View_1EBB40;
typedef struct { char pad0[0x20]; f32 cur; char pad24[0x10]; f32 saved; char pad38[4]; } Row_1EBB40;
typedef struct { char pad0[0x10]; Slot_1EBB40 slots[3]; char pad430[0x1130]; Row_1EBB40 rows[3]; char pad1614[0x28C]; s32 target; char pad18a4[0xF0C]; s32 slot; } Menu_1EBB40;
typedef struct { s32 v[3]; } Order_1EBB40;
char *func_001C8008(char *);
void func_00275280(s32, Mtx_1EBB40 *);
void func_001B5108(Mtx_1EBB40 *);
void func_001B3FF0(char *, s32, Mtx_1EBB40 *, s32, s32);
void func_00274ED8(s32, Mtx_1EBB40 *, s32);
void func_002751D8(s32);
extern char D_002F12B8[], D_002F12C8[];
extern Order_1EBB40 D_002F12A8;
extern s32 D_00327E5C[];

static inline View_1EBB40 *slotView(Menu_1EBB40 *menu, s32 n)
{
    return (View_1EBB40 *)((char *)menu + n * 0x160);
}

void func_001EBB40(void)
{
    Menu_1EBB40 *menu = (Menu_1EBB40 *)D_00327E20[0];
    Order_1EBB40 order;
    Mtx_1EBB40 mtx, start;
    Slot_1EBB40 *slot = &menu->slots[menu->slot];
    char i;
    s32 k;

    order = D_002F12A8;
    slot->state = 3;
    if (menu->slot < 2) {
        menu->slot = order.v[menu->slot + 1];
        for (i = menu->slot; i < 3; i++) {
            View_1EBB40 *v = slotView(menu, i);
            Row_1EBB40 *r;
            v->state = 4;
            func_00275280(slotView(menu, i - 1)->node, &mtx);
            v->y = mtx.y;
            r = menu->rows;
            for (k = 0; k < 3; k++, r++) {
                r->saved = r->cur;
            }
        }
    }
    func_00275280(*(s32 *)(func_001C8008(D_002F12B8) + 0x2C), &start);
    start.y += 100.0f;
    start.x -= 100.0f;
    func_001B5108(&start);
    func_001B3FF0(D_002F12C8, menu->target, &start, 0, 0);
    func_00275280(slot->node, &mtx);
    mtx.y -= 5000.0f;
    func_00274ED8(slot->node, &mtx, 0);
    func_002751D8(slot->node);
    slot->active = 0;
    D_00327E5C[0] = 0;
}
