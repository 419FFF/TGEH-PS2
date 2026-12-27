#include "common.h"

typedef signed char c8_1EA540;
typedef struct { char pad0[0x2C]; void *model; } Obj_1EA540;
typedef struct { s32 f0; char pad4[0x10]; s32 f14; char pad18[0x10]; s32 f28; char pad2C[0x10]; } Row_1EA540;
typedef struct {
    Obj_1EA540 *object; void *node; char pad8[8]; f32 unk10[0x124 / 4]; f32 unk134; f32 unk138; f32 unk13C;
    char pad140[4]; u32 state; char pad148[0xC]; s32 active; char pad158[8];
} Slot_1EA540;
typedef struct {
    char pad0[0x10]; Slot_1EA540 slots[3]; char pad430[0x1564 - 0x430]; Row_1EA540 rows[3];
    char pad1618[0x1940 - 0x1618]; s32 unk1940; char pad1944[0x19E0 - 0x1944]; s32 unk19E0; f32 unk19E4;
    char pad19E8[0x1A80 - 0x19E8]; s32 unk1A80; s32 unk1A84; char pad1A88[0x1B20 - 0x1A88];
    s32 unk1B20; s32 unk1B24; s32 unk1B28; f32 unk1B2C; char pad1B30[0x27B0 - 0x1B30]; s32 current;
    char pad27B4[0xC]; f32 mtx[16];
} Menu_1EA540;
typedef struct { s32 state; char pad4[0x43C]; f32 unk440; Obj_1EA540 *unk444; } Anim_1EA540;

extern Obj_1EA540 *D_0031BF18;
extern f32 D_002DAB30, D_00327E60;
extern s32 D_00327E7C, D_002DADD8;
extern char D_002F10D0[], D_002F11C8[], D_002F11D8[], D_002F11F8[], D_002F1200[], D_002F1220[];
s32 func_00101050(s32);
void func_0015EC50(s32);
void func_001619A8(s32);
Obj_1EA540 *func_001C8008(char *);
s32 func_001E9D78(Slot_1EA540 *);
void func_001E9F38(Slot_1EA540 *);
void func_001EA0E8(Slot_1EA540 *);
void func_001EA4B8(Slot_1EA540 *);
void func_001EA520(Slot_1EA540 *);
void func_001EC758(Slot_1EA540 *);
void func_00213000(void *, f32 *);
s32 func_00240510(Obj_1EA540 *, char *);
void func_00274ED8(void *, f32 *, s32);
void func_00275280(void *, f32 *);
void func_00275300(void *, s32 *);
void func_0028CBA0(f32 *, f32 *, s32);
void func_0028D390(f32 *, s32, s32);
void func_0028DF00(f32 *, f32, f32, f32);

#define PLAYER_1EA540 ((char *)D_0031BEB4.unk0)

static inline void steamOff1EA540(void) {
    func_00240510(func_001C8008(D_002F11D8), D_002F11C8);
    D_002DADD8 = 0;
    func_00240510(func_001C8008(D_002F1200), D_002F11C8);
}

static inline void timer1EA540(Menu_1EA540 *menu, Slot_1EA540 *slot) {
    D_00327E60 += D_002DAB30;
    if (D_00327E60 > 2.0f) {
        menu->unk1940 = 0;
        slot->state = 9;
        D_00327E60 = 0.0f;
    }
}

void func_001EA540(void) {
    Menu_1EA540 *menu = (Menu_1EA540 *)D_00327E20[0];
    s32 allDone = 1;
    c8_1EA540 i, j;
    f32 m0[16];
    f32 rel[16];
    f32 m80[16];
    f32 mC0[16];
    s32 child, parent, third;

    for (i = 0; i < 3; i++) {
        Slot_1EA540 *slot = &menu->slots[i];

        if (D_0031BF18 == slot->object) {
            func_00275300(*(void **)(PLAYER_1EA540 + 0x2C), &child);
            func_00275300(slot->object->model, &parent);
            func_0028D390(rel, child, parent);
        }
        if (!slot->active) {
            continue;
        }
        switch (slot->state) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 7:
        case 9:
            break;
        case 8:
            switch (menu->current) {
            case 0:
                if (menu->unk19E0 == 0) {
                    if (menu->unk19E4 >= 0.0f) {
                        menu->unk19E4 -= D_002DAB30;
                    }
                }
                for (j = 0; j < 3; j++) {
                    if (menu->rows[j].f0 != 1) {
                        allDone = 0;
                    }
                }
                if (allDone) {
                    timer1EA540(menu, slot);
                } else if (menu->unk19E4 < 0.0f && func_001E9D78(slot)) {
                    func_001E9F38(slot);
                    menu->unk19E4 = 1.0f;
                }
                break;
            case 1:
                if (menu->unk1A80) {
                    if (menu->unk1A84) {
                        func_001E9D78(slot);
                    }
                    func_001EA0E8(slot);
                }
                if (!menu->unk1A80 && D_00327E7C == 4) {
                    func_001EA4B8(slot);
                }
                for (j = 0; j < 3; j++) {
                    if (menu->rows[j].f14 != 1) {
                        allDone = 0;
                    }
                }
                if (allDone) {
                    timer1EA540(menu, slot);
                }
                break;
            case 2:
                for (j = 0; j < 3; j++) {
                    if (menu->rows[j].f28 != 1) {
                        allDone = 0;
                    }
                }
                if (allDone) {
                    D_00327E60 += D_002DAB30;
                    if (D_00327E60 > 2.0f) {
                        func_00275280(func_001C8008(D_002F10D0)->model, m80);
                        D_00327E7C = 8;
                        func_001619A8(0);
                        func_0015EC50(1);
                    }
                } else {
                    if (menu->unk1B20) {
                        if (menu->unk1B24 && func_001E9D78(slot)) {
                            if (!menu->unk1B28) {
                                func_00240510(func_001C8008(D_002F11D8), D_002F11F8);
                                menu->unk1B2C = 0.0f;
                                menu->unk1B28 = 1;
                            }
                            if (menu->unk1B2C > 0.2f && !func_00101050(D_0031BEB4.unk0)) {
                                func_00275280(func_001C8008(D_002F11D8)->model, m80);
                                func_00275280(*(void **)(PLAYER_1EA540 + 0x2C), mC0);
                                if (m80[13] - mC0[13] > 20.0f && !*(u8 *)(PLAYER_1EA540 + 0x175)) {
                                    Obj_1EA540 *o;
                                    Anim_1EA540 *anim;

                                    steamOff1EA540();
                                    o = func_001C8008(D_002F1220);
                                    anim = *(Anim_1EA540 **)(PLAYER_1EA540 + 0x110);
                                    if ((u32)(anim->state - 0x25) >= 2) {
                                        anim->state = 0x25;
                                        anim->unk440 = 1.0f;
                                        anim->unk444 = o;
                                    }
                                    menu->unk1B2C = 0.0f;
                                    menu->unk1B28 = 0;
                                    menu->unk1B24 = 0;
                                }
                            }
                        }
                        menu->unk1B2C += D_002DAB30;
                        if (menu->unk1B28) {
                            if (menu->unk1B2C > 2.0f) {
                                steamOff1EA540();
                            }
                            if (menu->unk1B2C > 2.2f) {
                                menu->unk1B2C = 0.0f;
                                menu->unk1B28 = 0;
                                menu->unk1B24 = 0;
                            }
                        } else if (menu->unk1B2C > 1.5f) {
                            menu->unk1B24 = 1;
                        }
                    }
                    if (!menu->unk1B20 && D_00327E7C == 7) {
                        func_001EA520(slot);
                        menu->unk1B24 = 1;
                    }
                }
                break;
            }
            func_00275280(slot->node, menu->mtx);
            break;
        case 4:
            slot->state = 5;
            slot->unk138 = 0.0f;
            break;
        case 5:
            slot->unk138 += 2.0f;
            func_00275280(slot->node, m0);
            m0[13] += slot->unk138;
            if (m0[13] > slot->unk13C) {
                m0[13] = slot->unk13C;
                slot->state = 6;
            }
            func_00274ED8(slot->node, m0, 0);
            break;
        case 6:
            if (menu->current == i) {
                func_001EC758(slot);
                slot->state = 8;
            } else {
                slot->state = 0;
            }
            break;
        }
        func_00275280(slot->node, m0);
        func_0028DF00(m0, 0.0f, slot->unk134, 0.0f);
        func_00274ED8(slot->node, m0, 0);
        func_00213000(slot->node, slot->unk10);
        if (D_0031BF18 == slot->object) {
            func_00275300(D_0031BF18->model, &third);
            func_0028CBA0(m80, rel, third);
            func_00274ED8(*(void **)(PLAYER_1EA540 + 0x2C), m80, 0);
        }
    }
}
