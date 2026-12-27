#include "common.h"

typedef struct {
    u8 pad0[0x22];
    u8 type;
    u8 pad23[0x15];
    char *name;
} Obj21F628;
typedef struct Node21F628 {
    Obj21F628 *obj;
    u16 pad4;
    u16 flags;
    s32 pad8;
    struct Node21F628 *next;
} Node21F628;
extern char *D_00333C34[];
extern s32 D_003413B8[];
extern char D_002F49C8[];
extern char D_002F49D0[];
s32 func_0027C4A0(const char *, const char *);

s32 func_0021F628(s32 a, s32 b, s32 c, Obj21F628 **out) {
    s32 n = 0;
    Node21F628 *node = *(Node21F628 **)(*(char **)(D_00333C34[0] + 0x2C) + 0x28);

    while (node != 0) {
        if (!(node->flags & 0x18)
            && node->obj->type == D_003413B8[0]
            && func_0027C4A0(D_002F49C8, node->obj->name)
            && func_0027C4A0(D_002F49D0, node->obj->name)) {
            out[n++] = node->obj;
        }
        node = node->next;
    }
    return n;
}
