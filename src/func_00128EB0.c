#include "common.h"

typedef struct { f32 value; s32 pad[3]; s16 pressed; s16 pad12; s32 pad14; } Btn;
typedef struct { s32 pad[4]; Btn *buttons; } PadX;
typedef struct { f32 x, y, z; } Vec3x;
typedef struct { s32 m[16]; } Mtx;
typedef struct {
    s32 flags; s32 unk4; f32 unk8; s32 unkC; f32 height; f32 x; f32 z; s32 unk1C[9];
    s32 result; s32 unk44[25]; Mtx matrix; s32 groundE8; s32 groundEC; s32 unkF0[28];
} Query;
typedef struct {
    s32 unk0; char pad4[0xC]; char unk10[0x8C]; s32 unk9C; char padA0[0x2A0]; f32 unk340; char pad344[0x38]; s32 unk37C; s32 unk380; char pad384[0xBC]; f32 unk440;
} Plr;
extern PadX *D_0031BEC4;
extern s32 D_003279B8, D_003279BC, D_003279D8, D_003279EC;
extern f32 D_002DAB30;
extern char D_002E6948[], D_002E6A58[];
extern Vec3x D_003006A8;
extern Mtx D_0031BED8;
extern s32 D_0031BF18, D_0031BF1C;
void func_00240510(s32, char *);
s32 func_001CE9C8(char *);
void func_00122A80(char *);
void *func_002C5700(void *, s32, s32);
void func_00173830(char *, void *, Query *);

void func_00128EB0(char *arg0, Plr *p) {
    Vec3x stick;
    Query query;

    if (D_0031BEC4->buttons[D_003279D8].pressed) {
        func_00240510(D_0031BEB4.unk0, D_002E6948);
    }
    stick.x = D_0031BEC4->buttons[D_003279B8].value;
    stick.z = D_0031BEC4->buttons[D_003279BC].value;
    p->unk340 += D_002DAB30;
    if (p->unk340 > 0.2f) {
        if (!func_001CE9C8(arg0 + 0x64) || stick.x != 0.0f || stick.z != 0.0f) {
            p->unk9C = 0;
            p->unk0 = 2;
            func_00122A80(D_002E6A58);
        }
        if (D_0031BEC4->buttons[D_003279D8].pressed) {
            p->unk0 = 4;
            p->unk440 = 1.0f;
            p->unk37C = 0;
            p->unk380 = 0;
        }
        if (D_0031BEC4->buttons[D_003279EC].pressed) {
            p->unk0 = 0x18;
        }
    }
    func_002C5700(&query, 0, sizeof(query));
    query.flags = 0x19;
    query.unk8 = 0.0f;
    query.height = 30.0f;
    query.x = D_003006A8.x * 0.4f + 5.0f;
    query.z = D_003006A8.z * 0.4f + 5.0f;
    func_00173830(arg0, p->unk10, &query);
    if (!(query.result & 0x102)) {
        p->unk0 = 2;
    }
    D_0031BF18 = query.groundEC;
    D_0031BF1C = query.groundE8;
    D_0031BED8 = query.matrix;
}
