#include "common.h"

typedef struct {
    char pad0[0x12];
    u8 unk12;
    char pad13[0x19];
    s32 unk2C;
    char pad30[0xE0];
} __attribute__((aligned(16))) Cam;
extern Cam *func_0026DD50(s32, s32, s32);
extern void func_001C62F8(Cam *);
extern s32 func_00273E00(char *, s32, s32);
extern void func_0023DFF8(s32);
extern s32 func_001C8248(Cam *, char *, s32);
extern void func_00174710(Cam *);
extern s32 D_002DABB0[];
extern char D_002ED000[];
extern char D_002ED008[];
extern s32 D_003413F8[];

Cam *func_001C6518(Cam *src) {
    Cam *c = func_0026DD50(0x110, 1, 1);
    *c = *src;
    c->unk12 = 0;
    func_001C62F8(c);
    if (!c->unk2C) {
        c->unk2C = func_00273E00(D_002ED000, D_003413F8[0], 0xE0);
    }
    if (!D_002DABB0[0]) {
        func_0023DFF8(c->unk2C);
    }
    if (func_001C8248(c, D_002ED008, 0)) {
        func_00174710(c);
    }
    return c;
}
