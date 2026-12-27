#include "common.h"

typedef struct { u8 pad[0x54]; s32 unk54; } T23B;
typedef struct { u8 pad[0x28]; T23B *unk28; u8 pad2C[4]; } E23B;
typedef struct { s32 unk0; u16 count; u16 unk6; E23B *elems; } L23B;
typedef struct { u8 pad[0x2A]; u16 refs; } R23B;
typedef struct { u8 pad[0xE0]; R23B *unkE0; } O23B;
extern s32 D_003388FC[];
extern O23B *D_00338900[];
extern L23B *func_00262A00(R23B *, s32);
extern void func_002756A8(s32, s32);

static inline void release23B(s32 h, O23B *obj) {
    obj->unkE0->refs--;
    func_002756A8(h, 1);
}

void func_0023B9C0(void) {
    if (D_003388FC[0] != 0 && D_00338900[0] != NULL) {
        O23B *obj = D_00338900[0];
        L23B *list = func_00262A00(obj->unkE0, 0);
        if (list != NULL) {
            u32 i;
            list->unk6 = 0;
            for (i = 0; i < list->count; i++) {
                T23B *t = list->elems[i].unk28;
                if (t != NULL) {
                    t->unk54 = 1;
                }
            }
        }
        release23B(D_003388FC[0], obj);
    }
    D_003388FC[0] = 0;
    D_00338900[0] = NULL;
}
