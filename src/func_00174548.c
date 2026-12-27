#include "common.h"

typedef struct { s32 set; s32 id; } Slot_174548;
extern Slot_174548 D_0030AFB8[][9];
extern s32 func_00174098(void);
extern void *func_001740A8(s32, s32);
extern s32 func_00174150(char *);
extern f32 *func_001C8248(void *, char *, s32);
extern void func_001C8F70(void *);
extern void func_00240510(void *, char *);
extern char D_002EA360[];
extern char D_002EA370[];
extern s32 D_00301C30;

void func_00174548(u32 idx, char *name) {
    if (D_0030AFB8[func_00174098()][idx].set == 0) {
        s32 id = func_00174150(name);
        void *obj;
        D_0030AFB8[func_00174098()][idx].id = id;
        D_0030AFB8[func_00174098()][idx].set = 1;
        obj = func_001740A8(idx, id);
        if (obj != 0) {
            func_001C8F70(obj);
            if (idx < 2) {
                f32 *v = func_001C8248(obj, D_002EA360, 0);
                if (v != 0 && *v == 1.0f) {
                    D_00301C30 = 1;
                }
                func_00240510(obj, D_002EA370);
            }
        }
    }
}
