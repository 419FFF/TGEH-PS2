#include "common.h"

typedef struct { char pad[0x30]; f32 x; f32 y; } Pos_19B960;
typedef struct { char pad[0x10]; s32 anim; } Entry_19B960;
extern Entry_19B960 D_0030E7E8[];
void *func_0019B788();
void func_00274628(void *, s32, s32);
void func_0026CD88(void);
s32 func_0026C5E0(void *);
void func_00274ED8(void *, Pos_19B960 *, s32);
void func_002751D8(void *);
void func_001BD7A0(void *);
void func_00277C08(void);
void func_0026C650(s32);
void func_00274298(void *, s32);

void func_0019B960(s32 id, Pos_19B960 *pos) {
    void *model = func_0019B788();
    s32 state;
    f32 x, y;

    if (model != 0 && id != 4 && id != 0x18) {
        func_00274628(model, D_0030E7E8[id].anim, 3);
        func_0026CD88();
        state = func_0026C5E0(model);
        x = pos->x;
        y = pos->y;
        pos->x = x - 5.0f;
        pos->y = y - 5.0f;
        func_00274ED8(model, pos, 0);
        func_002751D8(model);
        pos->x = x;
        pos->y = y;
        func_001BD7A0(model);
        func_00277C08();
        func_0026C650(state);
        func_00274298(model, D_0030E7E8[id].anim);
    }
}
