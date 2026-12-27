#include "common.h"

typedef struct SoundDef_24B {
    u8 pad0[8];
    s32 users;
    s32 unkC;
    char *owner;
    char *name;
    u16 refs;
    u8 unk1A;
    u8 unk1B;
    f32 unk1C[3];
    char *wavFile;
    s32 unk2C;
    u8 wavCount;
    u8 unk31;
    u16 flags;
    f32 unk34, unk38, unk3C;
    char *moreWavFiles[4];
    s32 unk50[4];
    f32 unk60, unk64, unk68, unk6C, unk70, unk74, unk78, unk7C, unk80, unk84, unk88;
} SoundDef_24B;
typedef struct SoundNode_24B { struct SoundNode_24B *next; SoundDef_24B *sound; } SoundNode_24B;
typedef struct { s32 pad0[3]; char *name; } Source_24B;
typedef struct { s32 pad0[7]; char **owner; } Bank_24B;
typedef struct { f32 v[4]; } Vec_24B;
typedef struct {
    u8 pad0[0x70];
    u8 link[8];
    SoundDef_24B *sound;
    u8 pad7C[0x50];
    s32 unkCC;
    Vec_24B unkD0;
} User_24B;

extern SoundNode_24B *D_00338BE8;
extern char D_002F8968[], D_002F8978[], D_002F8988[], D_002F8998[], D_002F89A0[], D_002F89A8[], D_002F89C0[];
extern char D_002F89D0[], D_002F89D8[], D_002F89E8[], D_002F89F8[], D_002F8A00[], D_002F8A08[], D_002F8A18[];
extern char D_002F8A28[], D_002F8A38[], D_002F8A48[], D_002F8A58[], D_002F8A68[], D_002F8A78[], D_002F8A88[];
extern char D_002F8A90[], D_002F8AA0[], D_002F8AB0[], D_002F8AC0[], D_002F8AD0[], D_002F8AE8[], D_002F8AF8[];

f32 *func_001C8248(Source_24B *, char *, s32);
void func_0024B0F8(SoundDef_24B *, s32, s32);
SoundDef_24B *func_0024B180(void);
void func_0026CE68(void *, void *, void *);
s32 func_002C7DC8(char *, char *);
u32 strlen(const char *);

void func_0024B1D8(Source_24B *source, User_24B *user, Bank_24B *bank) {
    SoundNode_24B *node;
    SoundDef_24B *sound;
    f32 *value;
    f32 *v;
    s32 i;
    char *name = 0;
    s32 len = strlen(source->name);
    s32 j;
    char key[9];

    for (j = len - 1; j > 0; j--) {
        if (source->name[j] == '.') {
            name = &source->name[j + 1];
            break;
        }
    }
    if (!name) {
        name = source->name;
    }

    for (node = D_00338BE8; node; node = node->next) {
        sound = node->sound;
        if (func_002C7DC8(sound->owner, *bank->owner) == 0 && func_002C7DC8(sound->name, name) == 0) {
            user->sound = sound;
            sound->refs++;
            func_0026CE68(&sound->users, user->link, user);
            return;
        }
    }

    user->sound = func_0024B180();
    user->sound->owner = *bank->owner;
    user->sound->name = name;
    user->sound->refs = 1;
    user->sound->unk1A = 0;
    user->sound->users = 0;
    func_0026CE68(&user->sound->users, user->link, user);
    user->sound->unk1B = *func_001C8248(source, D_002F8968, 0);
    func_0024B0F8(user->sound, 4, 0);
    func_0024B0F8(user->sound, 8, 0);
    func_0024B0F8(user->sound, 0x10, 0);
    func_0024B0F8(user->sound, 0x20, 0);
    func_0024B0F8(user->sound, 0x40, 0);
    func_0024B0F8(user->sound, 0x80, 0);
    func_0024B0F8(user->sound, 1, 0);
    func_0024B0F8(user->sound, 2, 0);
    func_0024B0F8(user->sound, 0x100, 0);
    func_0024B0F8(user->sound, 0x200, 0);
    __builtin_memcpy(key, D_002F8978, 9);
    user->sound->wavFile = *(char **)func_001C8248(source, key, 0);
    for (i = 0; i < 4; i++) {
        key[7] = '2' + i;
        user->sound->moreWavFiles[i] = *(char **)func_001C8248(source, key, 0);
    }
    user->sound->wavCount = 5;
    for (i = 4; i > 0; i--) {
        if (strlen(user->sound->moreWavFiles[i - 1]) == 0) {
            user->sound->wavCount = i;
        }
    }
    if (*func_001C8248(source, D_002F8988, 0) == 0.0f) {
        func_0024B0F8(user->sound, 1, 1);
        func_0024B0F8(user->sound, 2, 0);
    }
    if (*func_001C8248(source, D_002F8988, 0) == 1.0f) {
        func_0024B0F8(user->sound, 1, 1);
        func_0024B0F8(user->sound, 2, 1);
    }
    if (*func_001C8248(source, D_002F8988, 0) == 2.0f) {
        func_0024B0F8(user->sound, 1, 0);
        func_0024B0F8(user->sound, 2, 1);
    }
    if (*func_001C8248(source, D_002F8998, 0) != 0.0f) {
        func_0024B0F8(user->sound, 4, 1);
    }
    if (func_001C8248(source, D_002F89A0, 0) && *func_001C8248(source, D_002F89A0, 0) != 0.0f) {
        func_0024B0F8(user->sound, 8, 1);
    }
    if (func_001C8248(source, D_002F89A8, 0) && *func_001C8248(source, D_002F89A8, 0) != 0.0f) {
        func_0024B0F8(user->sound, 0x10, 1);
    }
    if (func_001C8248(source, D_002F89C0, 0) && *func_001C8248(source, D_002F89C0, 0) != 0.0f) {
        func_0024B0F8(user->sound, 0x20, 1);
    }
    if (func_001C8248(source, D_002F89D0, 0) && *func_001C8248(source, D_002F89D0, 0) != 0.0f) {
        func_0024B0F8(user->sound, 0x100, 1);
    }
    if (func_001C8248(source, D_002F89D8, 0) && *func_001C8248(source, D_002F89D8, 0) != 0.0f) {
        func_0024B0F8(user->sound, 0x200, 1);
    }
    if (func_001C8248(source, D_002F89E8, 0) && *func_001C8248(source, D_002F89E8, 0) != 0.0f) {
        func_0024B0F8(user->sound, 0x40, 1);
    }
    if (func_001C8248(source, D_002F89F8, 0) && *func_001C8248(source, D_002F8A00, 0) != 0.0f) {
        func_0024B0F8(user->sound, 0x80, 1);
    }
    user->sound->unk6C = *func_001C8248(source, D_002F8A08, 0);
    user->sound->unk70 = *func_001C8248(source, D_002F8A18, 0);
    user->sound->unk74 = *func_001C8248(source, D_002F8A28, 0);
    user->sound->unk78 = *func_001C8248(source, D_002F8A38, 0);
    user->sound->unk7C = *func_001C8248(source, D_002F8A48, 0);
    user->sound->unk80 = *func_001C8248(source, D_002F8A58, 0);
    user->sound->unk84 = *func_001C8248(source, D_002F8A68, 0);
    user->sound->unk88 = *func_001C8248(source, D_002F8A78, 0);
    user->sound->unk3C = *func_001C8248(source, D_002F8A88, 0);
    user->sound->unk60 = *func_001C8248(source, D_002F8A90, 0);
    user->sound->unk38 = *func_001C8248(source, D_002F8AA0, 0);
    user->sound->unk34 = *func_001C8248(source, D_002F8AB0, 0);
    user->sound->unk64 = *func_001C8248(source, D_002F8AC0, 0);
    user->sound->unk68 = *func_001C8248(source, D_002F8AD0, 0);
    user->sound->unk2C = 0;
    for (i = 0; i < 4; i++) {
        user->sound->unk50[i] = 0;
    }
    user->unkCC = 0;
    v = user->unkD0.v;
    for (i = 3; i >= 0; i--) {
        v[i] = 0.0f;
    }
    user->sound->unk31 = *func_001C8248(source, D_002F8AE8, 0);
    value = func_001C8248(source, D_002F8AF8, 0);
    if (value) {
        user->sound->unk1C[0] = value[0];
        user->sound->unk1C[1] = value[1];
        user->sound->unk1C[2] = value[2];
    }
}
