#include "common.h"

extern u8 *func_001C8008(const char *);
extern void func_00274ED8(s32, void *, s32);
extern void func_002751D8(s32);
extern void func_001CDCC8(s32);
extern void func_00262468(void *);
extern void func_00102B58(s32, s32);
extern void func_0015EC50(s32);
extern void func_001619A8(s32);
extern void func_001D3958(s32);
extern char D_002F2230[];
extern u8 D_00328D70[];
extern u8 *D_00328DE8[];
extern s32 D_00328DF0[];

static inline void release(u8 *p) {
    (*(u16 *)(p + 0x2A))--;
    func_00262468(p);
}

void func_001F6A88(void) {
    u8 *obj = func_001C8008(D_002F2230);
    s32 *data = *(s32 **)(obj + 0x110);

    if (D_00328DF0[0] != 0) {
        D_00328DF0[0] = 0;
    }
    func_00274ED8(*(s32 *)(obj + 0x2C), D_00328D70, 0);
    func_002751D8(*(s32 *)(obj + 0x2C));
    if (data[0x2D4 / 4] != 0) {
        func_001CDCC8(data[0x2D4 / 4]);
    }
    release(D_00328DE8[0]);
    func_00102B58(D_0031BEB4.unk0, 0x15);
    data[0] = 0x10;
    func_0015EC50(1);
    func_001619A8(0);
    func_001D3958(0);
}
