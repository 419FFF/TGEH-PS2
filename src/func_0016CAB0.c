#include "common.h"

typedef struct { s32 unk0; u8 unk4[0x34]; char *unk38; } Obj16C;
typedef struct Node16C { Obj16C *object; s32 unk4, unk8; struct Node16C *next; } Node16C;
typedef struct { u8 unk0[0x30]; Node16C *first; } List16C;
typedef struct { u8 unk0[0x40]; char *name; u8 unk44[0x2C]; } Part16C;
typedef struct { u8 unk0[0x24]; u32 count; Part16C *parts; } Model16C;
typedef struct { Node16C *match; Part16C *part; s32 used; } Entry16C;

extern Entry16C *D_002D9FB8;
extern u32 D_002D9FBC;
extern u32 D_002D9FC0;
extern char D_002EA270[];
extern List16C *D_0030A45C;
extern s32 D_0030A460;
extern List16C *func_0016CA50(char *);
extern s32 func_002C5A88(char *, char *);
extern int strncasecmp(const char *, const char *, unsigned int);

void func_0016CAB0(u8 *self)
{
    Model16C *model = *(Model16C **)(self + 0x1C);
    u32 i;

    if (D_002D9FC0 == 0 || model == 0)
        return;
    for (i = 0; i < model->count; i++) {
        Part16C *part;
        if (D_002D9FBC > D_002D9FC0)
            return;
        part = &model->parts[i];
        D_002D9FB8[D_002D9FBC].match = 0;
        D_002D9FB8[D_002D9FBC].part = part;
        if (strncasecmp(D_002EA270, part->name, 10) == 0) {
            char *name;
            D_002D9FB8[D_002D9FBC].used = 1;
            name = part->name;
            while (*name && *name != '_')
                name++;
            if (*name) {
                Node16C *node;
                name++;
                if (!D_0030A460) {
                    D_0030A45C = func_0016CA50(name);
                    D_0030A460 = 1;
                }
                for (node = D_0030A45C->first; node; node = node->next) {
                    if (func_002C5A88(name, node->object->unk38 + 7) == 0) {
                        D_002D9FB8[D_002D9FBC].match = node;
                        break;
                    }
                }
                D_002D9FBC++;
            }
        }
    }
}
