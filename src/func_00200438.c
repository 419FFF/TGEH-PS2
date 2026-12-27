#include "common.h"

extern s32 func_002C7DC8(const char *, const char *);
extern u16 *func_001C8678(s32, const char *);
extern void func_00253FE8(u16 *, s32);
extern s32 func_00200390(s32);
extern void func_00230368(s32, f32, f32);
extern char D_002F3098[], D_002F30B0[], D_002F30C8[], D_002F30E0[], D_002F30F8[], D_002F3110[], D_002F3128[], D_002F3140[], D_002F3158[];
extern s32 D_00320058;
typedef struct { s32 unk0; u8 unk4; u8 pad[11]; } S_32A140;
extern S_32A140 D_0032A140;

void func_00200438(u8 *ent) {
    u16 *p;
    s32 id = -1;

    switch (ent[0x13]) {
    case 'X':
        if (func_002C7DC8(*(char **)(ent + 0xC), D_002F3098) == 0) {
            p = func_001C8678(D_00320058, D_002F30B0);
            id = 1;
        } else if (func_002C7DC8(*(char **)(ent + 0xC), D_002F30C8) == 0) {
            p = func_001C8678(D_00320058, D_002F30E0);
            id = 2;
        } else if (func_002C7DC8(*(char **)(ent + 0xC), D_002F30F8) == 0) {
            p = func_001C8678(D_00320058, D_002F3110);
            id = 3;
        } else if (func_002C7DC8(*(char **)(ent + 0xC), D_002F3128) == 0) {
            p = func_001C8678(D_00320058, D_002F3140);
            id = 4;
        }
        break;
    case 'W':
        p = func_001C8678(D_00320058, D_002F3158);
        func_00253FE8(p, 0);
        *p = 0;
        func_00230368(0, 60.0f, 0.2f);
        return;
    }
    if (id > 0) {
        if (*p != 0) {
            func_00253FE8(p, 0);
            if (D_0032A140.unk0 == 0 && func_00200390(id) == 0) {
                D_0032A140.unk4 = 0;
                func_00200390(id);
            }
        }
        *p = 0;
        func_00230368(0, 60.0f, 0.2f);
    }
}
