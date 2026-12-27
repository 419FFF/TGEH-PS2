#include "common.h"

typedef struct {
    char pad0[8]; void *p8; char padC[0xc]; s16 x18; s16 x1A; char pad1C[0x140]; f32 x15C; s16 x160; s16 x162;
    char pad164[0x100]; s32 x264; s32 x268;
} Obj_27DFB0;
char *strcpy(char *, const char *);
u32 strlen(const char *);
char *strcat(char *, const char *);
s32 func_00289108(char *);
s32 func_00268F20(char *);
Obj_27DFB0 *func_00281778(s32);
void func_002691D8(s32);
s32 func_00289860(char *, s32);
Obj_27DFB0 *func_00280A98(s32);
void func_00289B10(s32);
void *func_0026DD50(s32, s32, s32);
extern char D_002F9F80[];

Obj_27DFB0 *func_0027DFB0(char *name)
{
    char buf[256];
    Obj_27DFB0 *r;

    strcpy(buf, name);
    buf[strlen(buf) - 2] = 0;
    strcat(buf, D_002F9F80);
    if (func_00289108(buf)) {
        s32 h = func_00268F20(buf);
        r = func_00281778(h);
        func_002691D8(h);
    } else {
        s32 f = func_00289860(name, 0);
        if (f == 0) {
            return 0;
        }
        r = func_00280A98(f);
        func_00289B10(f);
    }
    if (r == 0) {
        return 0;
    }
    r->p8 = func_0026DD50(r->x18 * 200, 1, 1);
    r->x15C = 1.0f;
    r->x264 = -1;
    r->x160 = -1;
    r->x162 = -1;
    r->x268 = 0;
    r->x1A = 0;
    return r;
}
