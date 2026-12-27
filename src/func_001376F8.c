#include "common.h"

typedef struct { s32 a, b; f32 c; } Anim;
typedef struct { u8 pad[0x2C]; void *unk2C; } Obj;
typedef struct {
    u8 pad0[0x340];
    s32 unk340;
    u8 pad344[0xC];
    f32 unk350[16];
    Obj *unk390;
    s32 unk394;
    s32 unk398;
    s32 unk39C;
    u8 pad3A0[0xA0];
    f32 unk440[16];
    Obj *unk480;
    s32 unk484;
    s32 unk488;
} P;

extern Anim *func_001C8248(s32, char *, s32);
extern void func_001CE8E0(s32, s32, s32, s32, f32, f32);
extern s32 func_00189A78(void *, Obj *);
extern s32 func_001C8008(char *);
extern void func_001C8F70(s32);
extern s32 func_0024E710(void);
extern void func_0024A970(s32, void *, s32);
extern char D_002E74B8[];
extern char D_002E74D0[];
extern s32 D_002D9CA8[];

static inline void copy16(f32 *d, f32 *s) {
    d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
    d[4] = s[4]; d[5] = s[5]; d[6] = s[6]; d[7] = s[7];
    d[8] = s[8]; d[9] = s[9]; d[10] = s[10]; d[11] = s[11];
    d[12] = s[12]; d[13] = s[13]; d[14] = s[14]; d[15] = s[15];
}

void func_001376F8(s32 a, P *p) {
    Anim *q = func_001C8248(a, D_002E74B8, 0);

    func_001CE8E0(a + 0x64, 2, q->a, q->b, q->c, 0.2f);
    p->unk39C = 0;
    p->unk340 = 0;
    copy16(p->unk350, p->unk440);
    p->unk390 = p->unk480;
    p->unk394 = p->unk484;
    p->unk398 = p->unk488;
    func_00189A78(p->unk390->unk2C, p->unk390);
    func_001C8F70(func_001C8008(D_002E74D0));
    if (!func_0024E710()) {
        func_0024A970(0, D_002D9CA8, 0);
    }
}
