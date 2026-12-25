#include "common.h"

typedef struct { s32 unk0; u32 flags; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; s32 unk2C; s32 unk30; s32 unk34; u8 pad38[0x28]; } UnkEntry80268300;
typedef struct Part80081870 { int unk0, unk4, unk8; float speed; float life; int unk14, unk18; } Part80081870;
typedef struct { s32 name; s16 state; s16 pad; s32 r[4]; } E24;
typedef struct { char pad[0x34]; } E34;
typedef struct { s32 obj; s32 r[5]; } E18;
typedef struct { char pad[0x274]; u32 n; E18 *list; } L18;
char *strcpy(char *, const char *);
typedef struct {
    char *obj;
    int unk4;
    int unk8;
    int *unkC;
} Arg_8011D404;
typedef struct {
    char pad[0xE];
    short unkE;
} Anim_8011D404;
extern char **func_001C8248(void *, const char *, int);
extern char *func_002C57B8(char *, const char *);
extern void func_001CE800(void *, int);
extern void func_00288C08(const char *);
extern Anim_8011D404 *func_001CDC80(void *, int);
int func_00241B78(int unused, Arg_8011D404 *arg) {
    char buf[0x40];
    char *name = *func_001C8248(arg->obj, "meshname", 0);
    Anim_8011D404 *anim;

    strcpy(buf, "models/");
    func_002C57B8(buf, name);
    func_002C57B8(buf, "/");
    func_001CE800(arg->obj + 0x64, *arg->unkC);
    func_00288C08(buf);
    anim = func_001CDC80(arg->obj, *arg->unkC);
    if (anim != 0) {
        anim->unkE = 1;
    }
    func_00288C08("");
    return 1;
}
