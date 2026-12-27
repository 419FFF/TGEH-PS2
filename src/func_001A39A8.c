#include "common.h"

typedef struct {
    char pad0[0x40];
    char *name;
    char pad44[4];
    char pos[0xC];
    char rot[0x1C];
} Item_1A39A8;

typedef struct {
    char pad0[0x24];
    u32 count;
    Item_1A39A8 *items;
} Level_1A39A8;

typedef struct {
    char pad0[0x1C];
    Level_1A39A8 *level;
    char pad20[0xC];
    void *objects;
} Game_1A39A8;

extern Game_1A39A8 *D_00320058[];
extern char D_002EC3A0[], D_002EC3A8[];
s32 func_0027C500(char *, char *, s32);
void strcpy(char *, char *);
s32 func_001928B8(char *, void *, void *);
s32 func_001BD540(void *, char *);
void func_00274768(s32, s32, s32);
void func_001768E8(void);

void func_001A39A8(void)
{
    u32 i, j;
    char name[0x20];
    s32 type;
    s32 obj;
    Item_1A39A8 *item;

    for (i = 0; i < D_00320058[0]->level->count; i++) {
        if (func_0027C500(D_00320058[0]->level->items[i].name, D_002EC3A0, 6) == 0) {
            strcpy(name, D_00320058[0]->level->items[i].name + 6);
            for (j = 0; j < 0x20; j++) {
                if (name[j] == 0) {
                    break;
                }
                if (name[j] == '_') {
                    name[j] = 0;
                    break;
                }
            }
            item = &D_00320058[0]->level->items[i];
            type = func_001928B8(D_002EC3A8, item->pos, item->rot);
            obj = func_001BD540(D_00320058[0]->objects, name);
            if (obj) {
                func_00274768(obj, type, 8);
            }
        }
    }
    func_001768E8();
}
