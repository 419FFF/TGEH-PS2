#include "common.h"

extern s32 D_00310B80, D_00310B88, D_00310B8C, D_00310B90;
extern f32 D_00310B84, D_0031BDAC;
extern s32 D_002DA3C0;
extern char D_002EC420[], D_002EC438[], D_002EC450[], D_002EC468[];
void func_00250D30(void);
void func_00250D38(void);
s32 func_00261D40(char *, s32);
typedef struct {
    s32 unk0;
    f32 color[3];
    s32 unk10;
    s32 unk14;
    f32 unk18;
    s32 pad[5];
} Light_1A4;
s32 func_0026C4A8(char *, Light_1A4 *);
static inline void set3_1A4(f32 *v, f32 x, f32 y, f32 z) { v[0] = x; v[1] = y; v[2] = z; }

void func_001A4DE0(void) {
    Light_1A4 light;

    func_00250D30();
    D_00310B88 = func_00261D40(D_002EC420, 0);
    D_00310B8C = func_00261D40(D_002EC438, 0);
    D_00310B90 = func_00261D40(D_002EC450, 0);
    func_00250D38();
    light.unk0 = 0;
    set3_1A4(light.color, 1.0f, 1.0f, 1.0f);
    light.unk18 = 0.4f;
    light.unk10 = 0;
    D_002DA3C0 = func_0026C4A8(D_002EC468, &light);
    D_00310B80 = 0;
    D_00310B84 = D_0031BDAC - 0.3f;
}
