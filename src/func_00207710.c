#include "common.h"

typedef struct { s32 model; s32 unk4; s32 unk8[3]; } Ent207710;
typedef struct { char pad[0x2C]; s32 model; } Obj207710;
typedef struct {
    Obj207710 *player;
    char pad4[8];
    s32 unkC;
    char pad10[0x24];
    Ent207710 e[9];
    s32 state;
    s32 count;
    s32 cam;
    char padF4[4];
    f32 t;
    f32 pos[3];
    f32 dir[3];
    f32 duration;
    char pad118[0x1B2C];
    s32 unk1C44;
    char pad1C48[0xC8];
    s32 unk1D10;
} Cam207710;
typedef struct { char pad[0x10]; s16 unk10; char pad12[6]; } Row207710;
typedef struct { char pad[0x10]; Row207710 *rows; } Lvl207710;

extern Cam207710 D_0032AD40;
extern Lvl207710 *D_0031BEC4;
extern s32 D_003279D8;
extern s32 D_0032AD34;
extern s32 D_0032AD38;
extern u32 D_002DAB2C;
extern s32 D_002DB18C;
extern s32 D_002DBAA8;

u32 func_001C5B20(void);
s32 func_002073C8(void);
void func_00207430(s32);
void func_00207590(void);
s32 func_00207B70(s32);
void func_00274ED8(s32, void *, s32);
void func_00275280(s32, void *);
void func_0028BAC8(void *, void *, void *);
void func_0028BBF8(void *, void *, void *);
void func_0028C328(void *, f32);
void func_0028CBA0(void *, void *, void *);
void func_0028D020(void *, void *);
void func_0028D120(void *, void *);

static inline f32 absf207710(f32 x) { return x >= 0.0f ? x : -x; }

void func_00207710(void) {
    if (D_0032AD40.unkC) {
        D_0032AD40.unk1C44 = 1;
        return;
    }
    if (D_0032AD40.state == 3) {
        D_0032AD40.unk1C44 = 0;
    } else {
        D_0032AD40.unk1C44 = 1;
    }
    switch (D_0032AD40.state) {
    case 0: {
        s32 i;
        s32 j;
        s32 found;
        if (func_002073C8()) {
            D_0032AD40.unk1C44 = 1;
            return;
        }
        func_00207590();
        D_0032AD40.unk1D10 = 0;
        for (j = 0; j != 9; j++) {
            if (D_0032AD40.e[j].model && func_00207B70(D_0032AD40.e[j].model)) {
                D_0032AD40.unk1D10 = 1;
            }
        }
        if (D_0031BEC4->rows[D_003279D8].unk10) {
            found = 0;
            for (i = 0; i != 9; i++) {
                if (!found && D_0032AD40.e[i].model && func_00207B70(D_0032AD40.e[i].model) && D_0032AD40.e[i].unk4 != -1) {
                    found = 1;
                    func_00207430(i);
                    D_0032AD40.duration = 0.25f;
                    D_0032AD38 = 0;
                }
            }
        }
        break;
    }
    case 3: {
        s32 *p = &D_0032AD34;
        D_0032AD40.state = 2;
        D_0032AD40.count = 0x14;
        *p = 0;
        D_002DBAA8 = 0;
        D_0032AD40.unk1C44 = 0;
        break;
    }
    case 2: {
        s32 slot;
        D_0032AD40.unk1C44 = 0;
        func_00207590();
        if (D_0032AD34 == D_0032AD40.count) {
            D_0032AD40.state = 0;
            D_002DB18C = 1;
            break;
        }
        do {
            slot = 0;
        retry:
            slot = (s32)absf207710(func_001C5B20()) % 9;
            if (D_0032AD40.e[slot].unk4 != -1 && D_002DBAA8 != D_0032AD40.e[slot].model) {
                D_002DBAA8 = D_0032AD40.e[slot].model;
                func_00207430(slot);
                D_0032AD38 = 2;
                D_0032AD40.duration = 0.01f;
                D_0032AD34++;
                return;
            }
            if (D_0032AD34 != D_0032AD40.count) {
                goto retry;
            }
        } while (0);
        D_002DB18C = 1;
        D_0032AD40.state = 0;
        break;
    }
    case 1: {
        f32 m[4][4];
        f32 a[4][4];
        f32 b[4][4];
        f32 inv[4][4];
        f32 q[4];
        s32 cam = D_0032AD40.cam;
        D_0032AD40.unk1C44 = 0;
        func_00275280(cam, a);
        func_00275280(D_0032AD40.player->model, b);
        func_0028D120(inv, b);
        func_0028CBA0(m, a, inv);
        D_0032AD40.t += 1.0f / (f32)D_002DAB2C / D_0032AD40.duration;
        if (D_0032AD40.t >= 1.0f) {
            D_0032AD40.t = 1.0f;
            D_0032AD40.state = D_0032AD38;
        }
        func_0028BBF8(q, D_0032AD40.dir, D_0032AD40.pos);
        func_0028C328(q, D_0032AD40.t);
        func_0028BAC8(m[3], D_0032AD40.pos, q);
        func_0028D020(m, b);
        func_00274ED8(cam, m, 1);
        break;
    }
    }
}
