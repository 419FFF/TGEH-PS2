#include "common.h"

void func_001BF108(void *arg0) {
    typedef struct {
        u8 pad0[0x20];
        void *unk20[1];
        u8 pad24[4];
        void *unk28[1];
        u8 pad2C[4];
    } Entry;
    typedef struct {
        Entry *entries;
        s32 unk4;
        u32 count;
        u8 padC[8];
        void *unk14;
    } Obj;
    extern void func_0026E310(void *);
    Obj *obj = arg0;
    u32 i;
    u32 j;

    func_0026E310(obj->unk14);
    if (obj->unk4 != 0) {
        for (i = 0; i < obj->count; i++) {
            for (j = 0; j < 1; j++) {
                func_0026E310(obj->entries[i].unk28[j]);
                func_0026E310(obj->entries[i].unk20[j]);
            }
        }
        func_0026E310(obj->entries);
    }
    func_0026E310(obj);
}
