#include "common.h"

typedef struct { char pad0[0x40]; char *name; char pad44[0x2C]; } Ent_140578;
typedef struct { char pad0[0x24]; u32 count; Ent_140578 *items; } Info_140578;
typedef struct { char pad0[0x1C]; Info_140578 *info; } Level_140578;
typedef struct { char pad0[0x2C]; s32 node; } Pl_140578;
extern s32 D_003017D8;
extern s32 D_003017E4;
extern Ent_140578 *D_003017E8[];
extern s32 D_003017DC;
extern f32 D_00301840[];
extern s32 D_00301850_x;
extern s32 D_00301854;
extern Level_140578 *D_00320058;
extern s32 D_00327A98;
extern char D_002E7D68[];
extern char D_002E7D78[];
extern s32 func_0027C500(char *, char *, s32);
extern s32 *func_001C8248(Level_140578 *, char *, s32);
extern s32 func_001C8008(s32);
extern void func_00275300(s32, char **);

static inline void copy4_140578(f32 *d, f32 *s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3]; }

void func_00140578(void)
{
    u32 i;
    s32 *prop;
    char *m;

    D_003017D8 = 0;
    D_003017E4 = 0;
    for (i = 0; i < D_00320058->info->count; i++) {
        if (func_0027C500(D_00320058->info->items[i].name, D_002E7D68, 9) == 0) {
            D_003017E8[D_003017E4++] = &D_00320058->info->items[i];
        }
    }
    D_003017DC = 0;
    prop = func_001C8248(D_00320058, D_002E7D78, 0);
    if (D_00327A98 != 9) {
        D_00301854 = func_001C8008(*prop);
    }
    func_00275300((*(Pl_140578 **)&D_0031BEB4.unk0)->node, &m);
    copy4_140578(D_00301840, (f32 *)(m + 0x30));
    D_00301850[0] = 0;
}
