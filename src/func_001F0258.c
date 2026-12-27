#include "common.h"

typedef struct { f32 x, y, z; } V1F0;
typedef struct {
    void *object;
    void *model;
    s32 state;
    f32 timer;
    f32 unk10;
    f32 speed;
    s32 animStand;
    s32 animPawing;
    s32 animIdle;
    s32 animRun;
    s32 animTaken;
    s32 animGrabbed;
} Goat1F0;
typedef struct {
    void *object;
    s32 state;
    f32 timer;
    s32 anim[8];
} Troll1F0;
typedef struct {
    f32 unk0;
    s32 unk4;
    Goat1F0 goats[3];
    Troll1F0 troll;
    s32 saved;
    s32 unkC8;
    V1F0 focus;
    V1F0 camera;
    V1F0 daddy;
    f32 unkF0, unkF4, unkF8, unkFC, unk100, unk104, unk108, unk10C, unk110;
} Game1F0;
typedef struct { char pad[0x2C]; s32 node; } Obj1F0;

extern Game1F0 D_00328AD0;
extern f32 D_002DAEA8[];
extern s32 D_00320058;
extern char D_002F1920[], D_002F1928[], D_002F1948[], D_002F1968[], D_002F1970[], D_002F1988[], D_002F1990[];
extern char D_002F1998[], D_002F19B8[], D_002F19C8[], D_002F19E0[], D_002F19F0[], D_002F19F8[], D_002F1A08[];
extern char D_002F1A10[], D_002F1A20[], D_002F1A28[], D_002F1A30[], D_002F1A48[], D_002F1A58[], D_002F1A68[];
extern char D_002F1A78[], D_002F1A90[], D_002F1A98[], D_002F1AA0[], D_002F1AB0[], D_002F1AB8[], D_002F1AD0[];
extern char D_002F1AE8[], D_002F1AF8[], D_002F1B08[], D_002F1B20[];

extern void func_0015EC50(s32);
extern Obj1F0 *func_001C8008(char *);
extern f32 *func_001C8248(s32, char *, s32);
extern void *func_001C8758(s32, char *);
extern s32 func_001CDC80(void *, char *);
extern void func_001E7EA0(s32);
extern void func_001E7F90(s32);
extern void func_001E7FB0(s32);
extern void func_001EFD48(void *, char *);
extern void func_001EFD90(f32);
extern void func_00249870(s32);
extern void func_0024D438(s32);
extern s32 func_0024DC88(char *, char *);
extern void func_00275280(s32, void *);
extern void func_00288C08(char *);

static inline void copy1F0(V1F0 *d, f32 *s) { d->x = s[0]; d->y = s[1]; d->z = s[2]; }

#define PLAYER (*(char **)&D_0031BEB4.unk0)

void func_001F0258(void) {
    f32 start[16];
    f32 mtx[16];
    s32 saved;
    Game1F0 *g;
    char *p;

    func_0015EC50(0x10);
    p = PLAYER;
    **(s32 **)(p + 0x110) = 2;
    g = &D_00328AD0;
    func_0024D438(func_0024DC88(p, D_002F19B8));
    func_00275280(func_001C8008(D_002F19C8)->node, start);
    func_001EFD90(0.0f);

    g->goats[0].object = func_001C8008(D_002F19E0);
    g->goats[0].model = func_001C8758(D_00320058, D_002F19F0);
    g->goats[0].speed = D_002DAEA8[0];
    g->goats[0].state = 0;
    g->goats[0].timer = 0.0f;
    g->goats[0].unk10 = 0.0f;
    g->goats[1].object = func_001C8008(D_002F19F8);
    g->goats[1].model = func_001C8758(D_00320058, D_002F1A08);
    g->goats[1].speed = D_002DAEA8[1];
    g->goats[1].state = 0;
    g->goats[1].timer = 0.0f;
    g->goats[1].unk10 = 0.0f;
    g->goats[2].object = func_001C8008(D_002F1A10);
    g->goats[2].model = func_001C8758(D_00320058, D_002F1A20);
    g->goats[2].speed = D_002DAEA8[2];
    g->goats[2].state = 0;
    g->goats[2].timer = 0.0f;
    g->goats[2].unk10 = 0.0f;
    g->troll.object = func_001C8008(D_002F1A28);
    g->troll.state = 0;
    g->troll.timer = 0.0f;
    g->unkC8 = 0;

    saved = (s32)*func_001C8248(D_00320058, D_002F1A30, 0);
    if (saved < 1)
        func_001EFD48(g->goats[0].object, D_002F1A48);
    if (saved < 2)
        func_001EFD48(g->goats[1].object, D_002F1A58);
    if (saved < 3)
        func_001EFD48(g->goats[2].object, D_002F1A68);

    func_00288C08(D_002F1A78);
    g->goats[0].animGrabbed = func_001CDC80(g->goats[0].object, D_002F1948);
    g->goats[0].animIdle = func_001CDC80(g->goats[0].object, D_002F1928);
    g->goats[0].animPawing = func_001CDC80(g->goats[0].object, D_002F1A90);
    g->goats[0].animRun = func_001CDC80(g->goats[0].object, D_002F1A98);
    g->goats[0].animStand = func_001CDC80(g->goats[0].object, D_002F1920);
    g->goats[0].animTaken = func_001CDC80(g->goats[0].object, D_002F1AA0);
    func_00288C08(D_002F1AB0);
    func_00288C08(D_002F1AB8);
    g->goats[1].animGrabbed = func_001CDC80(g->goats[1].object, D_002F1948);
    g->goats[1].animIdle = func_001CDC80(g->goats[1].object, D_002F1928);
    g->goats[1].animPawing = func_001CDC80(g->goats[1].object, D_002F1A90);
    g->goats[1].animRun = func_001CDC80(g->goats[1].object, D_002F1A98);
    g->goats[1].animStand = func_001CDC80(g->goats[1].object, D_002F1920);
    g->goats[1].animTaken = func_001CDC80(g->goats[1].object, D_002F1AA0);
    func_00288C08(D_002F1AB0);
    func_00288C08(D_002F1AD0);
    g->goats[2].animGrabbed = func_001CDC80(g->goats[2].object, D_002F1948);
    g->goats[2].animIdle = func_001CDC80(g->goats[2].object, D_002F1928);
    g->goats[2].animPawing = func_001CDC80(g->goats[2].object, D_002F1A90);
    g->goats[2].animRun = func_001CDC80(g->goats[2].object, D_002F1A98);
    g->goats[2].animStand = func_001CDC80(g->goats[2].object, D_002F1920);
    g->goats[2].animTaken = func_001CDC80(g->goats[2].object, D_002F1AA0);
    func_00288C08(D_002F1AB0);
    func_00288C08(D_002F1AE8);
    g->troll.anim[0] = func_001CDC80(g->troll.object, D_002F1968);
    g->troll.anim[1] = func_001CDC80(g->troll.object, D_002F1970);
    g->troll.anim[2] = func_001CDC80(g->troll.object, D_002F1988);
    g->troll.anim[3] = func_001CDC80(g->troll.object, D_002F1928);
    g->troll.anim[4] = func_001CDC80(g->troll.object, D_002F1990);
    g->troll.anim[5] = func_001CDC80(g->troll.object, D_002F1998);
    g->troll.anim[6] = func_001CDC80(g->troll.object, D_002F1AF8);
    g->troll.anim[7] = func_001CDC80(g->troll.object, D_002F1920);
    func_00288C08(D_002F1AB0);

    g->unk4 = 0;
    func_00249870(*(s32 *)(PLAYER + 0x2C));
    if (saved == 3) {
        func_001E7EA0(0xB);
        return;
    }
    D_00328AD0.unk0 = 0.0f;
    g->saved = saved;
    func_00275280(func_001C8008(D_002F1B08)->node, mtx);
    copy1F0(&g->focus, &mtx[12]);
    func_00275280(func_001C8008(D_002F19C8)->node, mtx);
    copy1F0(&g->camera, &mtx[12]);
    func_00275280(func_001C8008(D_002F1B20)->node, mtx);
    copy1F0(&g->daddy, &mtx[12]);
    g->unkF0 = 1100.0f;
    g->unkF4 = 2000.0f;
    g->unkF8 = 2000.0f;
    g->unk108 = 70.0f;
    g->unk10C = 1.0f;
    g->unk110 = 60.0f;
    g->unkFC = 280.0f;
    g->unk100 = 280.0f;
    g->unk104 = 280.0f;
    func_001E7F90(1);
    func_001E7FB0(0);
}
