#include "common.h"

typedef struct {
    s32 unk0;
    void *unk4;
    u8 pad8[0x98];
    s32 unkA0;
    u8 padA4[0xC];
    u8 unkB0[0xA0];
    s32 state;
} Lvl_213;
typedef struct {
    s32 done;
    u8 pad4[0xC];
    s32 bank;
    u8 pad14[0x8C];
    s32 unkA0;
    u8 padA4[0x23C];
    u8 obj[0x2840];
    s8 wire;
    u8 pad2B21[7];
    f32 time0;
    f32 time1;
    f32 time2;
} Bomb_213;
typedef struct { u8 pad0[0x10]; s16 unk10; u8 pad12[6]; } Entry_213;
typedef struct { u8 pad0[0x10]; Entry_213 *entries; } Level_213;
typedef struct { f32 m[3][4]; f32 pos[4]; } Mtx_213;
typedef struct { f32 v[4]; } V4_213;

void func_00212A60(void *, s32);
void func_00212D18(void *, void *, s32);
void func_00214488(void *, s32, s32);
s32 func_00214820(void);
s32 func_0024DC88(s32, void *);
void func_0024D2C0(s32, s32);
void func_002141A0(void);
void func_00214398(void);
void func_00214D70(void);
s32 func_00214B50(void);
s32 func_00214AC0(s32);
void func_00230368(s32, f32, f32);
void func_00214068(void);
void func_00275280(s32, void *);
void func_001B5108(void *);
void func_0010CED8(s32, s32, s32);
void func_001B3FF0(void *, s32, void *, s32, s32);
void func_001B1B28(f32, f32, void *, void *, u32, s32);
void func_00214910(void *);
void func_00215B08(void);
s32 func_00212D90(void);
extern s32 D_002DBAC4, D_002DBB6C, D_003279DC;
extern char D_002F3B80[], D_002F3B98[], D_002F3BB0[], D_002F3BC8[], D_002F3BE8[], D_002F3BF8[];
extern char D_002F3C18[], D_002F3C28[], D_002F3C38[], D_002F3C48[], D_002F3C58[], D_002F3C68[], D_002F3C78[], D_002F3C88[];
extern V4_213 D_002F3C98;
extern f32 D_0031BDAC;
extern Level_213 *D_0031BEC4;
extern Lvl_213 D_0032F830;
extern Bomb_213 D_0032F990;

void func_00213548(void)
{
    s32 timer = 0;
    s32 finished = 0;
    Bomb_213 *bomb = &D_0032F990;

    switch (D_0032F830.state) {
    case 0x11:
        D_0032F830.state = 0x12;
        D_002DBB6C = 0;
        break;
    case 0x12: {
        s8 count = 3 - (s32)((f32)D_002DBB6C * 0.05f);
        if (count < 1) {
            count = 1;
        }
        func_00212A60(D_002F3B80, 0x13);
        func_00212D18(&D_0032F830, D_002F3B98, 2);
        func_00214488(bomb->obj, count, 1);
        func_00214820();
        if (!(++D_002DBB6C & 1)) {
            func_0024D2C0(func_0024DC88(D_0032F990.bank, D_002F3BB0), 0);
        }
        break;
    }
    case 0x13:
        func_00212A60(D_002F3BC8, 0x14);
        break;
    case 0x14:
        bomb->time0 = D_0031BDAC;
        D_0032F830.state = 0x15;
        func_0024D2C0(func_0024DC88(D_0032F990.bank, D_002F3BE8), 1);
        break;
    case 0x15:
        func_00212D18(D_0032F830.unkB0, D_002F3BF8, 2);
        D_0032F830.unkA0 = 0x1B;
        func_002141A0();
        func_00214398();
        func_00214D70();
        finished = func_00214B50();
        if (D_0031BEC4->entries[D_003279DC].unk10 != 0 && bomb->wire == 3) {
            s32 choice;

            timer = 1;
            choice = func_00214820();
            if (choice == 0) {
                func_0024D2C0(func_0024DC88(D_0032F990.bank, D_002F3C18), 0);
            } else if (choice == 3) {
                func_0024D2C0(func_0024DC88(D_0032F990.bank, D_002F3C28), 0);
            } else {
                func_0024D2C0(func_0024DC88(D_0032F990.bank, D_002F3C38), 0);
            }
            if (choice == 3) {
                D_0032F830.state = 0x16;
                D_0032F830.unkA0 = 0x1C;
                bomb->time1 = D_0031BDAC;
            }
        }
        if (func_00214AC0(timer)) {
            D_0032F830.state = 0x18;
            bomb->time2 = D_0031BDAC;
            func_00230368(0, 50.0f, 5.0f);
            func_0024D2C0(func_0024DC88(D_0032F990.bank, D_002F3C48), 0);
        }
        break;
    case 0x16:
        func_00214D70();
        if (D_0031BDAC - bomb->time1 >= 0.5f) {
            func_0024D2C0(func_0024DC88(D_0032F990.bank, D_002F3C58), 0);
            bomb->time1 = D_0031BDAC;
        }
        break;
    case 0x17:
        bomb->done = 1;
    case 0x19:
        func_00214068();
        return;
    case 0x18:
        if (D_0031BDAC - bomb->time2 < 5.0f) {
            if (D_002DBAC4 == 0) {
                Mtx_213 mtx;
                V4_213 dir;

                func_00275280(*(s32 *)((u8 *)D_0032F830.unk4 + 0x2C), &mtx);
                func_001B5108(&mtx);
                mtx.pos[0] += 250.0f;
                mtx.pos[1] += 400.0f;
                func_0010CED8(bomb->unkA0, 0xFF, 1);
                func_001B3FF0(D_002F3C68, bomb->unkA0, &mtx, 0, 0);
                func_001B3FF0(D_002F3C78, bomb->unkA0, &mtx, 0, 0);
                func_001B3FF0(D_002F3C88, bomb->unkA0, &mtx, 0, 0);
                dir = D_002F3C98;
                func_001B1B28(500.0f, 1.0f, &dir, mtx.pos, 0xFF4080C0, 0);
                D_002DBAC4 = 1;
                mtx.pos[2] += 200.0f;
            }
        } else {
            D_0032F830.state = 0x19;
        }
        return;
    }
    if (finished) {
        func_00214910(NULL);
    } else {
        func_00214910(bomb->obj);
    }
    func_00215B08();
    if (func_00212D90() != 0 || bomb->done != 0) {
        bomb->done = 1;
        func_00214068();
    }
}
