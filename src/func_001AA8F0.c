#include "common.h"

void func_001AA8F0(void* arg0) {
    typedef struct {
        u8 pad0[0x18];
        void* unk18;
        u8 pad1C[0xC];
    } Elem;
    typedef struct {
        s16 unk0;
        s16 count;
        u8 pad4[0x18];
        Elem* elems;
    } Obj;
    extern void func_0026E310(void*);
    Obj* obj = (Obj*)arg0;
    s32 i;

    for (i = 0; i < obj->count; i++) {
        if (obj->elems[i].unk18 != 0) {
            func_0026E310(obj->elems[i].unk18);
        }
    }
    if (obj->elems != 0) {
        func_0026E310(obj->elems);
        obj->elems = 0;
    }
    func_0026E310(obj);
}
