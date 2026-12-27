#include "common.h"

extern u8 D_0032EC70[];
extern char D_002F3818[];
extern s32 D_00320058[];
extern s32 D_00327A98[];
extern s32 D_0033911C[];
extern s32 D_00342E10[];
void func_00123AB8(s32);
void func_0015EC50(s32);
void func_0016DBE8(void);
s32 func_001C8008(char *);
void func_001C90B8(s32);
void func_001C9370(s32);
void func_001D29D8(void);
void func_001D2CB0(s32);
void func_0024A798(s32);
void func_0024F5F0(void);
void func_00254048(s32, s32, s32);
void func_00274058(s32);
void func_00274ED8(s32, void *, s32);
void func_002751D8(s32);
void func_0027A8D0(void);
void func_00283680(void);

void func_002104F8(void) {
    u8 *g = D_0032EC70;

    func_00283680();
    func_00123AB8(D_0031BEB4.unk0);
    func_0015EC50(1);
    func_001D2CB0(0);
    func_001D29D8();
    func_00274ED8(*(s32 *)(g + 0x60), g + 0xB0, 0);
    func_00274ED8(*(s32 *)(g + 0x150), g + 0x1A0, 0);
    func_00274ED8(*(s32 *)(*(u8 **)(g + 0xB48) + 0x2C), g + 0xB50, 0);
    func_002751D8(*(s32 *)(g + 0x60));
    func_002751D8(*(s32 *)(g + 0x150));
    func_001C90B8(func_001C8008(D_002F3818));
    func_001C9370(func_001C8008(D_002F3818));
    if (*(s32 *)g != 0) {
        func_00254048(D_0033911C[0], D_00320058[0], D_00320058[0]);
    }
    func_00274058(*(s32 *)(g + 0xBA4));
    D_00342E10[0] = *(s32 *)(g + 0xBA8);
    func_0027A8D0();
    func_0024A798(D_00327A98[0]);
    func_0024F5F0();
    func_0016DBE8();
}
