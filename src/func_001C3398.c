#include "common.h"

typedef struct NodeX { struct NodeX *next; s32 unk4; u8 *obj; } NodeX;
typedef struct { u8 pad[0x2A4]; NodeX *list; } EntObjX;
typedef struct { EntObjX *obj; s32 type; } EntryX;
typedef struct { u8 pad[0xE4]; s32 count; EntryX entries[1]; } SceneX;
extern SceneX *D_00338B10[];
void func_001A4328(void *, f32, s32);
void func_001C3320(u8 *);
void func_001C3398(void) {
    s32 i;
    NodeX *node;
    for (i = 0; i != D_00338B10[0]->count; i++) {
        for (node = D_00338B10[0]->entries[i].obj->list; node != NULL; node = node->next) {
            u8 *o = node->obj;
            u8 *a = NULL;
            if (o[0x12] == 1) {
                a = o + 0x170;
            } else if (o[0x12] == 0xB) {
                a = o + 0x120;
            }
            if (o[0x13] == 0x34) {
                a = *(u8 **)(o + 0x15C);
            }
            if (a != NULL) {
                if (a[3] & 4) {
                    func_001A4328(*(void **)(o + 0x2C), 1.0f, 1);
                    a[3] &= 0xFA;
                } else {
                    a[3] &= 0xF7;
                    if (*(u16 *)(*(u8 **)(o + 0x2C) + 0x20) & 1) {
                        a[3] |= 8;
                    }
                    if ((a[3] & 1) && !(a[3] & 8)) {
                        func_001C3320(a);
                        if (!(a[3] & 2)) {
                            func_001A4328(*(void **)(o + 0x2C), 0.2f, 1);
                        } else {
                            func_001A4328(*(void **)(o + 0x2C), 0.8f, 1);
                        }
                    }
                }
            }
        }
    }
}
