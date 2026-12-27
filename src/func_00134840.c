#include "common.h"

typedef struct { f32 x, y, z; } V134840;
typedef struct { V134840 pos; char padC[4]; s32 unk10; char pad14[8]; s32 unk1C; char pad20[4]; u8 unk24; char pad25[3]; s32 unk28; } Sub134840;
typedef struct { char pad0[0x40]; V134840 pos; char pad4C[0x4C]; s32 unk98, unk9C, unkA0; } Spawn134840;
extern char D_002E69E0[];
extern s32 D_003390E4, D_003390E8, D_003390EC;
u8 func_00101050(void *);
void func_00122498(void *);
s32 *func_001C8248(void *, char *, s32);
void func_001CE8E0(void *, s32, s32, s32, f32, f32);
void func_00254048(s32, void *, s32);

static inline void copy3(f32 *d, f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}
static inline void setPos(Sub134840 *sub, f32 *p) {
    copy3(&sub->pos.x, p);
    sub->unk10 = 0;
}

void func_00134840(char *obj, Spawn134840 *spawn) {
    Sub134840 *sub = (Sub134840 *)(obj + 0x150);
    s32 *p;
    spawn->unk98 = 0;
    spawn->unk9C = 0;
    spawn->unkA0 = 0;
    if (!func_00101050(obj)) {
        sub->unk10 = 0;
        sub->unk24 = 1;
        sub->unk1C = 0;
        setPos(sub, &spawn->pos.x);
        sub->unk28 = 1;
        func_00254048(D_003390E4, obj, 0);
        func_00254048(D_003390E8, obj, 0);
        func_00254048(D_003390EC, obj, 0);
    }
    p = func_001C8248(obj, D_002E69E0, 0);
    func_001CE8E0(obj + 0x64, 1, p[0], p[1], *(f32 *)&p[2], 0.2f);
    func_00122498(obj);
}
