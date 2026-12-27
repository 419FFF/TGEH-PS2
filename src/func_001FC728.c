#include "common.h"

typedef struct { char pad[0xBA0]; s32 timer; s32 active; } Slot_1FC728;
typedef struct { char pad0[0x30]; s32 timer; char pad34[0x14]; } Ent_1FC728;
typedef struct { char pad[0x2C]; void *h; } Obj_1FC728;
typedef struct {
    char pad0[0xF8];
    Obj_1FC728 *obj;
    char padFC[0x20];
    void *a[5];
    void *b[5];
    char pad144[0x888 - 0x144];
    Ent_1FC728 ents[10];
    char padB58[0x18];
    s32 count;
} G_1FC728;
extern G_1FC728 D_00328EC0;
void func_002756A8(void *, s32);
#define SLOT(i) ((Slot_1FC728 *)((char *)&D_00328EC0 + (i) * 0x90))

void func_001FC728(void)
{
    s32 i;
    if (D_00328EC0.count > 0) {
        if (D_00328EC0.count & 2)
            func_002756A8(D_00328EC0.obj->h, 0);
        else
            func_002756A8(D_00328EC0.obj->h, 1);
    }
    for (i = 0; i < 5; i++) {
        func_002756A8(D_00328EC0.a[i], SLOT(i)->timer == 0 && SLOT(i)->active != 0);
        func_002756A8(D_00328EC0.b[i], SLOT(i)->timer != 0 && SLOT(i)->active != 0);
    }
    for (i = 0; i < 5; i++) {
        if (SLOT(i)->timer != 0)
            SLOT(i)->timer--;
    }
    for (i = 0; i < 10; i++) {
        if (D_00328EC0.ents[i].timer != 0)
            D_00328EC0.ents[i].timer--;
    }
}
