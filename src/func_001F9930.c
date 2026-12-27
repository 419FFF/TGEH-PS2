#include "common.h"

typedef struct { char pad[0x2C]; void **p; } Obj1F9930;
extern void func_00274058(void *);
extern void func_00274298(void *, void *);
extern s32 D_0032A0E8;
extern Obj1F9930 *D_0032A0F0[];
void func_001F9930(void) {
    s32 i;
    if (D_0032A0E8) {
        for (i = 0; i < 16; i++) {
            if (D_0032A0F0[i]->p) func_00274298(D_0032A0F0[i], *D_0032A0F0[i]->p);
            func_00274058(D_0032A0F0[i]);
        }
    }
    D_0032A0E8 = 0;
}
