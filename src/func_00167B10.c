#include "common.h"

typedef struct { s32 obj; f32 scale; s32 state; } Wall167B10;
typedef struct { char pad[0x2C]; s32 x2C; } Lvl167B10;
extern Wall167B10 D_00309FD8[];
extern Lvl167B10 *D_00320058;
extern const char D_002E9F40[];
extern const char D_002E9F58[];
void func_002C6228(char *, const char *, ...);
s32 func_00275660(s32, const char *, s32);
void func_00167B10(void) {
    char buf[256];
    s32 i;
    for (i = 0; i < 0x47; i++) {
        if (i != 0) {
            func_002C6228(buf, D_002E9F40, i);
        } else {
            func_002C6228(buf, D_002E9F58);
        }
        D_00309FD8[i].obj = func_00275660(D_00320058->x2C, buf, 0);
        D_00309FD8[i].scale = 1.0f;
        D_00309FD8[i].state = 0;
    }
}
