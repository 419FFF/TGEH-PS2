#include "common.h"

typedef struct { char unk0[0x4c]; u32 unk4C; f32 unk50; f32 unk54; f32 unk58; f32 unk5C; } Stat276;
typedef struct Node276 { struct Node276 *next; s32 unk4; Stat276 *stat; } Node276;
extern s32 D_002DCEF0[];
extern Node276 *D_00342B48[];
void func_00276DB8(s32);

Node276 *func_00276E88(void)
{
    Node276 *node;
    Stat276 *s;
    f32 sum;

    if (D_002DCEF0[0] == 0)
        return 0;
    func_00276DB8(1);
    sum = 0.0f;
    for (node = D_00342B48[0]; node != 0; node = node->next) {
        s = node->stat;
        s->unk50 = (f32)s->unk4C / 100000.0f;
        s->unk4C = s->unk4C * 3 >> 2;
        sum += s->unk50;
    }
    for (node = D_00342B48[0]; node != 0; node = node->next) {
        f32 f;
        s = node->stat;
        f = s->unk50 / sum;
        s->unk54 = f;
        s->unk5C = (s->unk5C * 9.0f + f) / 10.0f;
        if (s->unk58 < f)
            s->unk58 = f;
    }
    func_00276DB8(0);
    return D_00342B48[0];
}
