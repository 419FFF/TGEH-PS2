#include "common.h"

typedef struct { char pad0[0xD8]; u32 unkD8; s32 unkDC; s32 unkE0; u32 unkE4; } Heap26E1B0;
typedef struct { char pad0[8]; u32 unk8; u32 unkC; u16 unk10; u8 unk12; u8 unk13; } Hdr26E1B0;
typedef struct { char pad0[0x80]; s32 unk80; } Tls26E1B0;
extern Hdr26E1B0 *func_0026D598(s32);
extern void func_0026D8D0(s32);
extern void func_0026D938(void);
extern void func_0026D990(Heap26E1B0 *);
extern void func_0026D9D0(void);
extern s32 func_0026DD50(u32, s32, s32);
extern void func_0026DFF0(Heap26E1B0 *, Hdr26E1B0 *);
extern void func_002AB6C8(s32);
extern void func_002AB740(s32);
extern Tls26E1B0 *func_002ABAE8(void);
extern s32 D_003412C8[];
extern Heap26E1B0 *D_00341338[];

s32 func_0026E1B0(s32 p, u32 size, s32 a, s32 b) {
    Hdr26E1B0 *hdr;
    Heap26E1B0 *s;
    Tls26E1B0 *t;
    s32 saved;
    s32 r;

    if (p == 0) {
        return func_0026DD50(size, a, b);
    }
    func_002AB6C8(D_003412C8[0]);
    hdr = func_0026D598(p);
    s = D_00341338[hdr->unk13];
    func_0026D990(s);
    func_0026D8D0(hdr->unk12);
    t = func_002ABAE8();
    saved = t->unk80;
    if (hdr->unk8 < s->unkD8) {
        t->unk80 = 0;
    } else {
        t->unk80 = 1;
    }
    s->unkE0 = p;
    s->unkE4 = hdr->unkC - hdr->unk10;
    if (size < s->unkE4) {
        s->unkE4 = size;
    }
    func_0026DFF0(s, hdr);
    r = func_0026DD50(size, a, b);
    t->unk80 = saved;
    s->unkE0 = 0;
    s->unkE4 = 0;
    func_0026D938();
    func_0026D9D0();
    func_002AB740(D_003412C8[0]);
    return r;
}
