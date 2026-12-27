#include "common.h"

typedef struct { f32 x, y, z; } Vec3_135A58;
typedef struct { f32 m[16]; } Mat_135A58;
typedef struct {
    u8 pad0[0x30]; f32 unk30; f32 unk34; f32 unk38; u8 pad3C[0xAC]; Vec3_135A58 pos; u8 padF4[4]; f32 unkF8;
} Owner_135A58;
typedef struct {
    s32 unk0; u8 pad4[0xC]; u8 unk10[0x20]; u8 unk30[0x14]; f32 unk44; u8 pad48[0x50];
    f32 unk98; f32 unk9C; f32 unkA0; u8 padA4[0x12C];
    s32 unk1D0; u8 pad1D4[0x14]; s32 unk1E8; s32 unk1EC; u8 pad1F0[0x4C];
    void *unk23C; u8 pad240[0x100];
    s32 unk340; u8 pad344[4]; f32 unk348; f32 unk34C; f32 unk350; u8 pad354[8]; u8 unk35C[0xE4];
    s32 unk440; f32 unk444;
} State_135A58;
typedef struct {
    s32 unk0; f32 unk4[3]; f32 unk10; u8 pad14[0x2C]; s32 unk40; u8 pad44[0x4C]; f32 unk90; f32 unk94; u8 pad98[0x10];
    Mat_135A58 unkA8; s32 unkE8; s32 unkEC; u8 padF0[0x5C]; void *unk14C; u8 pad150[0x10];
} Msg_135A58;
typedef struct { u8 unk0[0xC]; } Entry_135A58;
typedef struct { Entry_135A58 entries[201]; s32 count; } List_135A58;
extern List_135A58 D_00300B08;
extern f32 D_002DAB30;
extern char D_002E69D0[];
extern char D_002E7390[];
extern Mat_135A58 D_0031BED8;
extern s32 D_0031BF18, D_0031BF1C, D_00327A98;
s32 func_00101050(void *);
void func_001222D8(void *, Vec3_135A58 *);
void func_00122A80(char *);
void func_001249E8(Entry_135A58 *, void *, Vec3_135A58 *, f32, f32, s32);
void func_00173830(void *, void *, void *);
void func_0024D288(s32, void *, s32);
s32 func_0024DD18(char *);
void func_002756A8(void *, s32);
void func_0028BA40(Vec3_135A58 *, Vec3_135A58 *);
void func_0028C3A8(Vec3_135A58 *, void *, f32);
void func_0028D7F8(Vec3_135A58 *, void *);
void *func_002C5700(void *, int, u32);
f32 sqrtf(f32);

static inline void copy3(Vec3_135A58 *d, Vec3_135A58 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void set3(Vec3_135A58 *d, f32 x, f32 y, f32 z) {
    d->x = x;
    d->y = y;
    d->z = z;
}

static inline void setv(f32 *d, Vec3_135A58 *s) {
    d[0] = s->x;
    d[1] = s->y;
    d[2] = s->z;
}

void func_00135A58(Owner_135A58 *owner, State_135A58 *state, Msg_135A58 *msg) {
    Vec3_135A58 vel;
    Vec3_135A58 pos;

    state->unk9C += D_002DAB30 * -4000.0f;
    if (state->unk9C < -3000.0f)
        state->unk9C = -3000.0f;
    set3(&vel, 0.0f, 0.0f, 0.0f);
    func_0028C3A8(&vel, state->unk30, (state->unk348 * 2.0f + state->unk34C * state->unk350) * D_002DAB30);
    if (state->unk340 != 0) {
        f32 len;
        List_135A58 *list;
        s32 i;

        copy3(&pos, &owner->pos);
        func_0028D7F8(&pos, state->unk10);
        func_0028BA40(&pos, &vel);
        len = sqrtf(owner->unk30 * owner->unk30 + owner->unk38 * owner->unk38);
        list = &D_00300B08;
        for (i = 0; i != list->count; i++)
            func_001249E8(&list->entries[i], state->unk35C, &pos, len, owner->unkF8, 3);
    }
    func_002C5700(msg, 0, sizeof(Msg_135A58));
    msg->unk0 = 0x15B;
    setv(msg->unk4, &vel);
    msg->unk10 = 30.0f;
    msg->unk4[1] += state->unk9C * D_002DAB30;
    msg->unk14C = &D_00300B08;
    func_00173830(owner, state->unk10, msg);
    D_0031BF18 = msg->unkEC;
    D_0031BF1C = msg->unkE8;
    D_0031BED8 = msg->unkA8;
    state->unk1EC = 0;
    if (msg->unk40 & 0x10) {
        if (owner->unk34 * 2.0f / 3.0f < msg->unk90) {
            state->unk1EC = 1;
            pos.x = owner->pos.x;
            pos.z = owner->pos.z;
            func_0028D7F8(&pos, state->unk10);
            pos.y = msg->unk94;
            func_001222D8(owner, &pos);
        }
        if (state->unk9C <= 0.0f && owner->unk34 * 1.5f < msg->unk90) {
            state->unk0 = 0x10;
            func_002756A8(state->unk23C, 0);
            state->unk1D0 = 0;
            func_00122A80(D_002E7390);
            return;
        }
    }
    if ((msg->unk40 & 0x200) && msg->unk94 - state->unk44 > 0.0f) {
        if (!state->unk1E8) {
            func_0024D288(func_0024DD18(D_002E69D0), owner, 0);
            set3((Vec3_135A58 *)&state->unk98, 0.0f, 0.0f, 0.0f);
        }
        state->unk1E8 = 1;
        if (state->unk9C < 0.0f) {
            state->unk0 = 2;
            func_00122A80(D_002E7390);
            return;
        }
    } else {
        state->unk1E8 = 0;
    }
    if (msg->unk40 & 0x480) {
        if (D_00327A98 != 5 || !func_00101050(owner)) {
            state->unk440 = (msg->unk40 >> 10) & 1;
            state->unk444 = msg->unk94;
            state->unk0 = 0x4C;
            func_00122A80(D_002E7390);
        }
    }
}
