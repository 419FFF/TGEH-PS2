#include "common.h"

typedef struct {
    char pad0[0xC];
    u8 color[4];
    char pad10[8];
    f32 unk18;
    f32 unk1C;
    s32 unk20;
    s32 unk24;
    char pad28[8];
} S_D_003387F0;
extern S_D_003387F0 *D_003387F0;
extern void *D_003387F4;
extern s32 D_003387F8;
extern s32 D_003387FC;
extern s32 D_00338800;
extern void *D_00338804;
extern s32 D_00338808;
extern s32 D_0033880C;
extern char D_002F6890[];
extern char D_002F6898[];
void func_00250D30(void);
void func_00250D38(void);
void func_00288C08(char *);
s32 func_00261D40(char *, s32);
s32 func_00262A00(s32, s32);
void *func_0026DD50(s32, s32, s32);
void *func_002A7D58(s32);

static inline void load238(s32 *image, s32 *texture) {
    func_00250D30();
    func_00288C08(D_002F6890);
    *image = func_00261D40(D_002F6898, 0);
    func_00288C08(D_002F6890);
    *texture = func_00262A00(*image, 0);
    func_00250D38();
}

void func_00238E58(void) {
    s32 i;

    D_003387F0 = 0;
    D_003387F4 = 0;
    D_003387F8 = 0;
    D_00338804 = 0;
    load238(&D_00338808, &D_0033880C);
    D_003387F8 = 700;
    D_003387FC = 10;
    D_00338800 = 0;
    D_003387F0 = func_0026DD50(0x1E0, 1, 1);
    D_003387F4 = func_0026DD50(D_003387F8 * 0x24, 1, 1);
    D_00338804 = func_002A7D58(D_003387FC);
    for (i = 0; i < D_003387FC; i++) {
        D_003387F0[i].color[0] = 0xFF;
        D_003387F0[i].color[1] = 0xFF;
        D_003387F0[i].color[2] = 0xFF;
        D_003387F0[i].color[3] = 0xFF;
        D_003387F0[i].unk18 = 1.0f;
        D_003387F0[i].unk1C = 1.0f;
        D_003387F0[i].unk20 = 0;
        D_003387F0[i].unk24 = 0;
    }
}
