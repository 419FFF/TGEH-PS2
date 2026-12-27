#include "common.h"

typedef struct { s32 active; f32 values[150]; u8 bits[0x58]; } Level_1C9B90;
typedef struct { s32 pad0; u16 type; u16 sub; u8 pad8[0x10]; } Entry_1C9B90;
typedef struct { s32 pad0; u16 count; u16 pad6; Entry_1C9B90 *entries; } File_1C9B90;
typedef struct { f32 value; u8 pad4[0xC]; } Value_1C9B90;
typedef struct { u8 pad0[0x1C]; File_1C9B90 *file; s32 pad20; Value_1C9B90 *values; } Desc_1C9B90;
typedef struct { u8 pad0[0x105C]; u8 state; u8 pad105D[7]; u8 current; u8 next; } Flags_1C9B90;
extern s32 D_00327A98;
extern Level_1C9B90 D_00323D2C[];
extern Flags_1C9B90 D_00324528;
extern Desc_1C9B90 *D_00320058;
extern u32 D_002DABB0;
extern void *D_0031C1D8[];
extern char *D_002D9B88[];
extern char D_002ED370[];
extern char D_002ED380[];
f32 *func_001C8248(void *, const char *, s32);
void func_001D28B8(s32);
void func_001D2740(s32);
void func_0011B818(void *);
void func_001D26F8(u32);
void func_001D26B0(s32, s32);
void func_001D3040(void);

void func_001C9B90(void) {
    Level_1C9B90 *level;
    File_1C9B90 *file;
    u32 i, k, index, n;
    f32 *prop;

    D_00324528.state = D_00327A98;
    level = &D_00323D2C[D_00327A98];
    func_001D28B8(0);
    func_001D2740(0);
    if (!level->active)
        return;
    file = D_00320058->file;
    k = 0;
    index = 0;
    for (i = 0; i < file->count; i++) {
        if (file->entries[i].type == 2) {
            if (file->entries[i].sub == 0)
                D_00320058->values[k].value = level->values[index++];
            k++;
        }
    }
    n = 0;
    for (i = 0; i < D_002DABB0; i++) {
        if (D_0031C1D8[i] && *func_001C8248(D_0031C1D8[i], D_002ED370, 0) == 4.0f) {
            if (*func_001C8248(D_0031C1D8[i], D_002ED380, 0) != 14.0f
                && ((level->bits[n >> 3] >> (n & 7)) & 1))
                func_0011B818(D_0031C1D8[i]);
            n++;
        }
    }
    for (i = 0; i < 22; i++) {
        prop = func_001C8248(D_00320058, D_002D9B88[i], 0);
        if (prop) {
            switch (i + 1) {
            case 1:
                func_001D26F8((u32)*prop);
                break;
            case 4:
            case 5:
            case 6:
            case 7:
                if (*prop > 0.0f)
                    func_001D26B0(i - 3, 2);
                break;
            }
        }
    }
    if (!D_00324528.current)
        D_00324528.current = D_00324528.next;
    func_001D3040();
}
