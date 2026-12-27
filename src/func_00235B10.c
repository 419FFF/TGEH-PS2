#include "common.h"

typedef struct { u16 x0, y0, x1, y1; } Rect_5B10;
typedef struct {
    u8 pad0[0x29C];
    u16 unk29C;
    u16 unk29E;
    u32 f0 : 1;
    u32 f1 : 1;
    u32 rest0 : 30;
    union {
        u32 word;
        struct {
            u32 g0 : 1;
            u32 g1 : 1;
            u32 g2 : 1;
            u32 g3 : 1;
        } b;
    } g;
    u8 pad2A8[0xC];
} Slot_5B10;
typedef struct {
    u8 pad0[0x20];
    Slot_5B10 slots[1];
} Save_5B10;

extern Rect_5B10 D_002DC480[];
extern Save_5B10 D_00324528;
extern Slot_5B10 D_00324548[];
extern f32 D_003387D8, D_003387E4, D_003387E8, D_003387EC;
extern char D_002F66A0[], D_002F66A8[];

char *func_001E1720(char *);
u32 func_002C6328(char *);
void func_00231A00(f32, f32, f32, f32, f32, const char *, ...);
void func_00231B30(s32, s32, f32, f32, f32, f32);
void func_00269420(f32, f32, f32, f32);

static inline Slot_5B10 *GetSlot_5B10(s32 slot) {
    return &D_00324548[slot];
}

#define RECT_ARGS(r) (f32)((r).x0 - 320) + 320.0f, (f32)(r).y0, (f32)((r).x1 - 320) + 320.0f, (f32)(r).y1

void func_00235B10(u8 slot, char *name) {
    u32 len = func_002C6328(func_001E1720(name));
    u32 count = (GetSlot_5B10(slot)->g.word >> 8) & 0x1FF;
    s32 i;

    if (count < len) {
        func_00231A00(RECT_ARGS(D_002DC480[13]), 0.7f, D_002F66A0, func_001E1720(name));
    } else {
        name[0xB] = '2';
        func_00231A00(RECT_ARGS(D_002DC480[13]), 0.7f, D_002F66A0, func_001E1720(name));
    }
    func_00231A00(RECT_ARGS(D_002DC480[14]), 0.7f, D_002F66A8, count);

    for (i = 0; i < 7; i++) {
        if (D_00324528.slots[slot].unk29E & (1 << i)) {
            func_00231B30(4, 0, RECT_ARGS(D_002DC480[i]));
        } else {
            func_00231B30(4, 1, RECT_ARGS(D_002DC480[i]));
        }
        if (i > 1) {
            name[0xB] = i + '1';
            if (D_00324528.slots[slot].unk29C & (1 << i)) {
                func_00269420(D_003387E4, D_003387E8, D_003387EC, D_003387D8);
            } else {
                func_00269420(D_003387E4, D_003387E8, D_003387EC, D_003387D8 * 0.3f);
            }
            func_00231A00(RECT_ARGS(D_002DC480[6 + i]), 0.7f, func_001E1720(name));
        }
    }

    if (GetSlot_5B10(slot)->f1) {
        func_00231B30(0x19, 0, RECT_ARGS(D_002DC480[15]));
    } else {
        func_00231B30(0x19, 1, RECT_ARGS(D_002DC480[15]));
    }
    if (GetSlot_5B10(slot)->f0) {
        func_00231B30(0, 0, RECT_ARGS(D_002DC480[16]));
    } else {
        func_00231B30(0, 1, RECT_ARGS(D_002DC480[16]));
    }
    if (GetSlot_5B10(slot)->g.b.g3) {
        func_00231B30(1, 0, RECT_ARGS(D_002DC480[17]));
    } else {
        func_00231B30(1, 1, RECT_ARGS(D_002DC480[17]));
    }
    if (GetSlot_5B10(slot)->g.b.g2) {
        func_00231B30(2, 0, RECT_ARGS(D_002DC480[18]));
    } else {
        func_00231B30(2, 1, RECT_ARGS(D_002DC480[18]));
    }
    if (GetSlot_5B10(slot)->g.b.g1) {
        func_00231B30(3, 0, RECT_ARGS(D_002DC480[19]));
    } else {
        func_00231B30(3, 1, RECT_ARGS(D_002DC480[19]));
    }
    if (D_00324528.slots[slot].unk29E & 0x80) {
        func_00231B30(0xF, 0, RECT_ARGS(D_002DC480[20]));
    } else {
        func_00231B30(0xF, 1, RECT_ARGS(D_002DC480[20]));
    }
}
