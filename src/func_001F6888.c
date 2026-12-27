#include "common.h"

typedef struct { s32 unk0, unk4; char pad8[0x2CC]; s32 unk2D4; char pad2D8[0x2C]; s32 unk304[2]; s32 unk30C; } Data001F6888;
typedef struct { char pad0[0x2C]; void *unk2C; char pad30[0xE0]; Data001F6888 *unk110; } Obj001F6888;
typedef struct { s32 a, b; f32 c; } Anim001F6888;
typedef struct { char pad[0x1066]; u16 flags; } G001F6888;
extern s32 D_002DABB8;
extern char D_002F2230[], D_002F2238[], D_002F2248[], D_002F2258[], D_002F2260[], D_002F2278[];
extern s32 D_0031BEB8;
extern G001F6888 D_00324528;
extern u8 D_00328D60;
extern char D_00328D70[];
extern s32 D_00328DE0, D_00328DE8, D_00328DF0, D_00328DEC;
Obj001F6888 *func_001C8008(char *);
void func_00274ED8(void *, void *, s32);
void func_002751D8(void *);
void func_00288C08(char *);
s32 func_001CDC80(s32, char *);
void func_00250D30(void);
void func_00250D38(void);
s32 func_00261D40(char *, s32);
s32 func_00262A00(s32, s32);
Anim001F6888 *func_001C8248(void *, char *, s32);
void func_001CE8E0(void *, s32, s32, s32, f32, f32);
void func_001CE058(s32, s32, s32, s32, f32, f32);
void func_00123238(s32, s32);
void func_0015EC50(s32);
void func_001D3958(s32);

#define PLAYER (*(Obj001F6888 **)&D_0031BEB4)

static inline void loadFrame(s32 *frame)
{
    *frame = func_00262A00(D_00328DE8, 1);
}

void func_001F6888(void) {
    Obj001F6888 *obj;
    Data001F6888 *data;
    Anim001F6888 *anim;
    u8 i;

    obj = func_001C8008(D_002F2230);
    data = obj->unk110;
    D_002DABB8 |= 1;
    func_00274ED8(PLAYER->unk2C, D_00328D70, 0);
    func_00274ED8(obj->unk2C, D_00328D70, 0);
    func_002751D8(PLAYER->unk2C);
    func_002751D8(obj->unk2C);
    func_00288C08(D_002F2238);
    data->unk2D4 = func_001CDC80(D_0031BEB8, D_002F2248);
    func_00288C08(D_002F2258);
    func_00250D30();
    D_00328DE8 = func_00261D40(D_002F2260, 1);
    loadFrame(&D_00328DEC);
    D_00328DE0 = 0;
    func_00250D38();
    data->unk4 = 0;
    data->unk0 = 2;
    D_00328D60 = 0;
    for (i = 0; i < 2; i++) {
        data->unk304[i] = 0;
    }
    data->unk30C = 0;
    anim = func_001C8248(obj, D_002F2278, 0);
    func_001CE8E0((char *)obj + 0x64, 2, anim->a, anim->b, anim->c, 0.0f);
    func_001CE058(data->unk2D4, 2, anim->a, anim->b, anim->c, 0.0f);
    func_00123238(D_0031BEB8, 0);
    func_0015EC50(0xA);
    func_001D3958(1);
    D_00328DF0 = 1;
    D_00324528.flags |= 4;
}
