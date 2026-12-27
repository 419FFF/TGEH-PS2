#include "common.h"

s32 func_00273E00(char *, s32, s32);
void func_00250D30(void);
void func_00250D38(void);
s32 func_00261D40(char *, s32);
s32 func_00262A00(s32, s32);
void func_00288C08(char *);
extern char D_002E9ED8[];
extern char D_002E9EE0[];
extern char D_002E9EF8[];
extern char D_002E9F08[];
extern char D_002E9F18[];
extern s32 D_003020D8[];
extern s32 D_003020DC[];
extern s32 D_003020E8[];
extern s32 D_003020EC[];
extern s32 D_003020F0[];
extern s32 D_003020F4[];
extern s32 D_003413F8[];

static inline void load_targets(s32 *tex0, s32 *tex1, s32 *anim0, s32 *anim1) {
    *tex0 = func_00261D40(D_002E9EF8, 0);
    *tex1 = func_00261D40(D_002E9F08, 0);
    *anim0 = func_00262A00(*tex0, 0);
    *anim1 = func_00262A00(*tex1, 0);
}

void func_00166218(void) {
    D_003020DC[0] = func_00273E00(D_002E9ED8, D_003413F8[0], 0xE0);
    D_003020D8[0] = 0;
    func_00250D30();
    func_00288C08(D_002E9EE0);
    load_targets(D_003020E8, D_003020F0, D_003020EC, D_003020F4);
    func_00288C08(D_002E9F18);
    func_00250D38();
}
