#include "common.h"

extern char D_002EEC00[], D_002EEC18[], D_002EEC38[], D_002EEC58[], D_002EEC78[], D_002EEC90[], D_002EECB0[], D_002EECD0[], D_002EECF0[];
void func_001E7EA0(s32);
void *func_001C8008(char *);
void func_0013FEA8(void *, f32 *);
void func_001E9010(void);
void func_001C44C8(void);
void func_001619A8(s32);
void func_0015EC50(s32);
void func_0015E5C0(void);

void func_001DD470(s32 game) {
    f32 pos[3];
    void *obj;

    func_001E7EA0(game);
    obj = 0;
    pos[0] = 0.0f;
    pos[1] = 200.0f;
    pos[2] = 0.0f;
    if (game == 1) obj = func_001C8008(D_002EEC00);
    if (game == 2) obj = func_001C8008(D_002EEC18);
    if (game == 3) obj = func_001C8008(D_002EEC38);
    if (game == 4) obj = func_001C8008(D_002EEC58);
    if (game == 5) obj = func_001C8008(D_002EEC78);
    if (game == 6) obj = func_001C8008(D_002EEC90);
    if (game == 10) obj = func_001C8008(D_002EECB0);
    if (game == 13) obj = func_001C8008(D_002EECD0);
    if (game == 16) obj = func_001C8008(D_002EECF0);
    if (obj != 0) func_0013FEA8(obj, pos);
    func_001E9010();
    func_001C44C8();
    func_001C44C8();
    func_001619A8(0);
    func_0015EC50(1);
    func_0015E5C0();
    func_001619A8(0);
}
