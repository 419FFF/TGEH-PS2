#include "common.h"

typedef struct { volatile s32 s; volatile s32 wlen; s32 rlen; volatile s32 writing; u8 *wbuf; } Tty_2CF110;
typedef struct { u16 size; u8 pad[5]; s8 dest; } Hdr_2CF110;
extern Tty_2CF110 D_003513D0;
extern u8 D_00351400[];
void func_002D1F18(void);
void func_002D1F60(void);
s32 func_002D2518(s32, s8);
void func_002D2548(s32);

s32 func_002CF110(char *buf, s32 len)
{
    s32 i = 0;
    s32 ret = 0;
    u8 *wp;
    Hdr_2CF110 *hd;

    if (D_003513D0.writing) return -1;
    func_002D1F18();
    D_003513D0.writing = 1;
    D_003513D0.wbuf = (u8 *)(hd = (Hdr_2CF110 *)((u32)D_00351400 | 0x20000000));
    wp = (u8 *)hd + 0xC;
    while (--len != -1) {
        if (*buf == '\n') {
            *wp++ = '\r';
            if (++i >= 0x100) break;
        }
        *wp++ = *buf++;
        ret++;
        if (++i >= 0x100) break;
    }
    D_003513D0.wlen = i + 0xC;
    hd->size = D_003513D0.wlen;
    if (func_002D2518(D_003513D0.s, hd->dest) < 0) {
        *(s32 *)&D_003513D0.writing = 0;
        func_002D1F60();
        return -1;
    }
    while (D_003513D0.writing) func_002D2548(D_003513D0.s);
    func_002D1F60();
    return ret;
}
