#include "common.h"

extern char D_002F51F0[];
extern char D_002F5448[];
void *func_001C8738(char *);
typedef struct { u8 pad[0x20]; u16 flags; } Node_228120;
typedef struct { u8 pad[0x2C]; s32 unk2C; } Eng_228120;
typedef struct { u8 pad[0xB8C]; s32 state; Node_228120 *chimney[4]; f32 timer; Eng_228120 *engine; } Boss_228120;
Node_228120 *func_00275660(s32, char *, s32);
int func_002C6228(char *, const char *, ...);

void func_00228120(void *unused, Boss_228120 *p) {
    char name[0x40];
    s32 i;

    p->engine = func_001C8738(D_002F51F0);
    for (i = 0; i != 4; i++) {
        func_002C6228(name, D_002F5448, i + 1);
        p->chimney[i] = func_00275660(p->engine->unk2C, name, 0x18);
        p->chimney[i]->flags |= 1;
    }
    p->chimney[0]->flags--;
    p->state = 3;
    p->timer = -1.0f;
}
