#include "common.h"

typedef struct { s32 a; f32 b; s32 c; } Row_1B94F8;
typedef struct { u8 pad0[0xC]; u32 count; u8 pad10[4]; Row_1B94F8 *rows; } Info_1B94F8;
typedef struct { u8 pad0[0xF8]; Info_1B94F8 *info; u8 padFC[0x40C]; s32 tex; s32 unk50C; } G_1B94F8;
extern G_1B94F8 *D_0031A634;
extern char D_002ECB70[];
extern char D_002ECB80[];
extern char D_002ECB88[];
Info_1B94F8 *func_001BE8A8(G_1B94F8 *);
void func_001C1E70(void *);
void func_001B93D0(void);
void func_001C8248(void *, char *, s32);
void func_00250D30(void);
void func_00250D38(void);
s32 func_00261D40(char *, s32);
s32 func_00262A00(s32, s32);
void func_00288C08(char *);

void func_001B94F8(void *arg0) {
    u32 i;

    D_0031A634 = *(G_1B94F8 **)((u8 *)arg0 + 0x2C);
    D_0031A634->info = func_001BE8A8(D_0031A634);
    for (i = 0; i < D_0031A634->info->count; i++) {
        *(f32 *)(s32)&D_0031A634->info->rows[i].b -= 1.0f;
    }
    func_001C1E70(arg0);
    func_001B93D0();
    func_001C8248(arg0, D_002ECB70, 0);
    func_00250D30();
    func_00288C08(D_002ECB80);
    if (D_0031A634->tex == 0) {
        D_0031A634->tex = func_00261D40(D_002ECB88, 0);
        D_0031A634->unk50C = func_00262A00(D_0031A634->tex, 0);
    }
    func_00288C08(D_002ECB80);
    func_00250D38();
}
