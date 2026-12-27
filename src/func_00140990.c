#include "common.h"

typedef struct {
    s32 type;
    s32 unk4;
    f32 x;
    f32 y;
    f32 z;
    u8 pad14[0x138];
    void *data;
    u8 pad150[0x10];
} Info40990;
typedef struct { s32 state; u8 pad4[0xC]; u8 unk10[0x2CC]; s32 anim; } Player40990;
extern f32 D_002DAB30;
extern u8 D_00300B08[];
void func_001CE058(s32, s32, s32, s32, f32, f32);
void func_00173830(void *, void *, Info40990 *);
void *memset(void *, int, unsigned int);

void func_00140990(void *obj)
{
    Player40990 *p = *(Player40990 **)(D_0031BEB4.unk0 + 0x110);
    Info40990 info;

    func_001CE058(p->anim, 1, 0, 0xFFFF, 24.0f, 0.1f);
    p->state = 0x56;
    memset(&info, 0, sizeof(info));
    info.type = 9;
    info.x = -D_002DAB30 * 200.0f;
    info.z = 30.0f;
    info.data = D_00300B08;
    func_00173830(obj, p->unk10, &info);
}
