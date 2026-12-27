#include "common.h"

extern char D_002F5230[];
extern void *func_001C8738(char *);
extern void func_001C90B8(void *);
extern void func_001C9370(void *);
extern void func_001619A8(s32);
extern void func_001E7FF0(s32);
extern void func_00140520(void (*)(void));
extern void func_00140530(void);

void func_00229050(void) {
    void *obj = func_001C8738(D_002F5230);
    func_001C90B8(obj);
    func_001C9370(obj);
    func_001619A8(0);
    func_001E7FF0(0);
}

void func_002290A0(void) {
    func_001E7FF0(1);
    func_00140520(func_00229050);
    func_00140530();
}

void func_002290D0(void) {
    void *obj = func_001C8738(D_002F5230);
    func_001C90B8(obj);
    func_001C9370(obj);
    func_001E7FF0(0);
}
