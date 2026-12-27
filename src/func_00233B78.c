#include "common.h"

typedef struct {
    s32 type;
    f32 r, g, b;
    f32 unk10;
    s32 unk14;
    f32 unk18, unk1C, unk20;
} LightDesc;
typedef struct { u8 pad[0x2C]; void *nodes; } Model;
typedef struct { f32 x, y, z; } Vec3f;
void *func_001C8008(char *);
void func_001C90B8(void *);
void *func_00262BD8(char *);
void func_00167818(void *, f32, f32);
void *func_00273E00(char *, void *, s32);
void func_00274660(void *, void *, s32);
void *func_002C5700(void *, s32, s32);
void *func_0026C4A8(char *, LightDesc *);
void func_00274628(void *, void *, s32);
void *func_00275660(void *, char *, s32);
void func_002756A8(void *, s32);
void func_00250D30(void);
void func_00250D38(void);
void *func_00261D40(char *, s32);
extern char D_002F6338[], D_002F6348[], D_002F6358[], D_002F6368[], D_002F6378[], D_002F6388[], D_002F6398[], D_002F63A8[];
extern char D_002F63B8[], D_002F63C8[], D_002F63D0[], D_002F63D8[], D_002F63E0[], D_002F63E8[], D_002F63F0[], D_002F63F8[];
extern char D_002F6400[], D_002F6408[], D_002F6418[], D_002F6428[], D_002F6438[], D_002F6458[], D_002F6470[];
extern f32 D_003387D0, D_00338780, D_00338784;
extern s32 D_003387CC, D_003386E0, D_002DC244, D_002DC248, D_00338748, D_003387C0;
extern Model *D_00338728[];
extern void *D_00338720, *D_0033874C, *D_003413F8, *D_003387B4, *D_003387B8, *D_003387BC;
extern Vec3f D_00338760;
extern void *D_00338778[], *D_00338788[], *D_00338798[], *D_003387A8[];

void func_00233B78(void) {
    LightDesc light;
    u32 i;

    D_003387CC = 0;
    D_003387D0 = -0.1f;
    D_003386E0 = 0;
    D_00338728[6] = func_001C8008(D_002F6338);
    D_00338728[0] = func_001C8008(D_002F6348);
    D_00338728[1] = func_001C8008(D_002F6358);
    D_00338728[2] = func_001C8008(D_002F6368);
    D_00338728[3] = func_001C8008(D_002F6378);
    D_00338728[4] = func_001C8008(D_002F6388);
    D_00338728[5] = func_001C8008(D_002F6398);
    D_00338728[7] = func_001C8008(D_002F63A8);
    for (i = 0; i < 8; i++) {
        func_001C90B8(D_00338728[i]);
    }
    D_0033874C = func_00262BD8(D_002F63B8);
    func_00167818(D_0033874C, 1.2f, 1.6f);
    D_00338760.x = 0.0f;
    D_00338760.y = 230.0f;
    D_00338760.z = 650.0f;
    D_00338720 = func_00273E00(D_002F63C8, D_003413F8, 0xE0);
    func_00274660(D_00338720, D_0033874C, 8);

    func_002C5700(&light, 0, sizeof(light));
    light.type = 1;
    light.unk18 = 1.0f;
    light.r = 1.0f;
    light.g = 1.0f;
    light.b = 1.0f;
    light.unk14 = 0;
    light.unk1C = 0.0f;
    light.unk20 = 0.0f;
    light.unk10 = 0.0f;
    D_00338778[0] = func_0026C4A8(D_002F63D0, &light);

    func_002C5700(&light, 0, sizeof(light));
    light.type = 0;
    light.unk18 = 1.0f;
    light.r = 0.3f;
    light.g = 0.3f;
    light.b = 0.3f;
    light.unk10 = 1.0f;
    D_00338778[1] = func_0026C4A8(D_002F63D0, &light);

    func_00274628(D_00338720, D_00338778[0], 3);
    func_00274628(D_00338720, D_00338778[1], 3);
    D_00338780 = -0.3f;
    D_00338784 = 2.6f;
    D_002DC244 = 0;
    D_002DC248 = 0;
    D_00338788[0] = func_00275660(D_00338728[6]->nodes, D_002F63D8, 0);
    D_00338788[1] = func_00275660(D_00338728[6]->nodes, D_002F63E0, 0);
    D_00338788[2] = func_00275660(D_00338728[6]->nodes, D_002F63E8, 0);
    D_00338798[0] = func_00275660(D_00338728[6]->nodes, D_002F63F0, 0);
    D_00338798[1] = func_00275660(D_00338728[6]->nodes, D_002F63F8, 0);
    D_00338798[2] = func_00275660(D_00338728[6]->nodes, D_002F6400, 0);
    D_003387A8[2] = func_00275660(D_00338728[6]->nodes, D_002F6408, 0);
    D_003387A8[1] = func_00275660(D_00338728[6]->nodes, D_002F6418, 0);
    D_003387A8[0] = func_00275660(D_00338728[6]->nodes, D_002F6428, 0);
    func_002756A8(D_00338788[0], D_002DC244 == 0);
    func_002756A8(D_00338788[1], D_002DC244 == 1);
    func_002756A8(D_00338788[2], D_002DC244 == 2);
    func_002756A8(D_00338798[0], D_002DC248 == 0);
    func_002756A8(D_00338798[1], D_002DC248 == 1);
    func_002756A8(D_00338798[2], D_002DC248 == 2);
    func_002756A8(D_003387A8[0], 1);
    func_002756A8(D_003387A8[1], 1);
    func_002756A8(D_003387A8[2], 1);
    func_00250D30();
    D_003387B4 = func_00261D40(D_002F6438, 0);
    D_003387B8 = func_00261D40(D_002F6458, 0);
    D_003387BC = func_00261D40(D_002F6470, 0);
    func_00250D38();
    D_00338748 = 0;
    D_003387C0 = 0;
}
