#include "common.h"

typedef struct {
    u8 pad0[0x104];
    s32 id;
    u8 pad108[0x200 - 0x108];
} Kart1ED940;
typedef struct {
    Kart1ED940 karts[4];
    u8 pad800[0x5C];
    s32 player;
    u8 pad860[0x24];
    s32 current;
} Race1ED940;
typedef struct { u8 pad0[8]; s32 id; } Src1ED940;
typedef struct { s32 pad0; Src1ED940 *source; } Event1ED940;
extern Race1ED940 D_00328220;
void func_001ED7E0(s32, s32);
void func_001ED878(s32, s32);
typedef struct { u8 pad[0x238]; s32 dragged; } Ov1ED940;

static inline void setDragged(s32 i) {
    ((Ov1ED940 *)&D_00328220.karts[i])->dragged = 1;
}

void func_001ED940(Event1ED940 *event) {
    s32 i, hit;

    if (event->source->id == D_00328220.player)
        setDragged(D_00328220.current);
    func_001ED7E0(D_00328220.current, event->source->id != D_00328220.player);
    hit = -1;
    for (i = 0; i < 4; i++) {
        if (event->source->id == D_00328220.karts[i].id)
            hit = i;
    }
    if (hit != -1)
        func_001ED878(D_00328220.current, hit);
    for (i = 0; i < 4; i++) {
        if (event->source->id == D_00328220.karts[i].id)
            func_001ED7E0(i, 1);
    }
}
