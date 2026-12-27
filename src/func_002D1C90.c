#include "common.h"

typedef struct { u32 psize:8; u32 dsize:24; u32 dest; u32 cid; u32 opt; } Hdr2D1C90;
typedef struct { Hdr2D1C90 header; s32 arglen; s32 mode; char arg[80]; } __attribute__((aligned(64))) Pkt2D1C90;
typedef struct { void *data; void *addr; s32 size; s32 attr; } Dma2D1C90;
extern Pkt2D1C90 D_00354DC0;
extern void sceSifStopDma(void);
extern u32 sceSifGetReg(u32);
extern void sceSifSetReg(u32, u32);
extern u32 sceSifSetDma(void *, s32);
extern void func_002D0308(void *, s32);

s32 func_002D1C90(const char *arg, s32 mode) {
    Dma2D1C90 dma;
    u32 addr;
    s32 len;

    sceSifStopDma();
    addr = sceSifGetReg(0x80000000);
    D_00354DC0.mode = mode;
    for (len = 0; arg[len] != 0; len++) {
        D_00354DC0.arg[len] = arg[len];
    }
    D_00354DC0.header.dest = 0;
    D_00354DC0.arglen = len;
    D_00354DC0.header.cid = 0x80000003;
    D_00354DC0.header.dsize = 0;
    D_00354DC0.header.psize = sizeof(D_00354DC0) > 0 ? 0x68 : 0;
    dma.data = &D_00354DC0;
    dma.addr = (void *)addr;
    dma.size = 0x68;
    dma.attr = 0x44;
    func_002D0308(&D_00354DC0, 0x68);
    sceSifSetReg(4, 0x40000);
    if (sceSifSetDma(&dma, 1) != 0) {
        sceSifSetReg(4, 0x10000);
        sceSifSetReg(4, 0x20000);
        sceSifSetReg(0x80000002, 0);
        sceSifSetReg(0x80000000, 0);
        return 1;
    }
    return 0;
}
