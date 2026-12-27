#include "common.h"

typedef struct Player123 Player123;
typedef struct Link123 {
    Player123 *player;
    u16 unk4;
    u16 flags;
    s32 unk8;
    struct Link123 *next;
} Link123;
struct Player123 {
    char pad0[0x22];
    u8 id;
    char pad23[5];
    Link123 *links;
    char pad2C[0xE8];
    s32 unk114;
};
typedef struct {
    char pad0[0x10];
    s32 kind;
    char pad14[4];
    u16 unk18;
    u16 unk1A;
    f32 unk1C;
} Info123;
typedef struct {
    char pad0[0x10];
    Info123 **info;
} Holder123;
typedef struct {
    s32 state;
    char pad4[0x1CC];
    s32 unk1D0;
    char pad1D4[0x68];
    void *node;
    char pad240[0x100];
    s32 prevState;
    s32 unk344;
    s32 unk348;
    char pad34C[0x144];
} __attribute__((aligned(16))) State123;
typedef struct {
    char pad0[0x14];
    u8 unk14;
    u8 type;
    char pad16[0x16];
    Player123 *player;
    char pad30[0x54];
    Holder123 *holder;
    char pad88[0x88];
    State123 *data;
} Obj123;
typedef struct {
    State123 state;
    s32 unk490;
    s32 unk494;
    f32 unk498;
    s32 pad49C;
    f32 unk4A0;
    s32 unk4A4;
    s32 unk4A8;
} Save123;

extern Save123 D_00300130;
extern s32 D_003413B8;
extern s32 D_0031BECC;
extern char D_002E6298[];

void func_00123130(Obj123 *);
void func_002756A8(void *, s32);
void func_00176F40(s32, f32);
f32 func_001CE968(void *);
void func_001C6280(Player123 *, s32);
s32 func_001A50B8(void);
void func_001A4F20(s32, s32);
void func_00122A80(const char *);
void func_001C3310(void *);
void func_001A4328(Player123 *, s32, f32);
void func_001017B0(void *, s32, s32, f32);

void func_00123238(Obj123 *obj, s32 flag) {
    State123 *s = obj->data;

    if (obj->type == 0x15 && s->state != 0x43) {
        if (s->state == 0x3F) {
            func_00123130(obj);
        }
        s->unk1D0 = 0;
        func_002756A8(s->node, 0);
        func_00176F40(2, 0.15f);
        D_00300130.state = *s;
        D_00300130.unk4A0 = func_001CE968((char *)obj + 0x64);
        D_00300130.unk490 = (*obj->holder->info)->unk18;
        D_00300130.unk494 = (*obj->holder->info)->unk1A;
        D_00300130.unk498 = (*obj->holder->info)->unk1C;
        if ((*obj->holder->info)->kind == 2) {
            D_00300130.unk4A4 = 1;
        } else {
            D_00300130.unk4A4 = 0;
        }
        {
            Player123 *p = obj->player;

            if (p->id == D_003413B8) {
                s->unk344 = p->unk114;
            } else {
                Link123 *link;

                for (link = p->links; link != 0; link = link->next) {
                    if (!(link->flags & 8) && link->player->id == D_003413B8) {
                        s->unk344 = link->player->unk114;
                        break;
                    }
                }
            }
        }
        func_001C6280(obj->player, 0);
        D_00300130.unk4A8 = func_001A50B8();
        func_001A4F20(0, 1);
        func_00122A80(D_002E6298);
        func_001C3310((char *)obj + 0x170);
        func_001A4328(obj->player, 1, 1.0f);
        s->prevState = s->state;
        s->state = 0x43;
        if (flag) {
            func_001017B0((char *)obj + 0x150, 0, 1, -1.0f);
            func_002756A8(obj->player, 0);
        }
        obj->unk14 = 0;
        D_0031BECC = 1;
        s->unk348 = 0;
    }
}
