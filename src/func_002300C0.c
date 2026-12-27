#include "common.h"

extern void *D_00338560;
extern void *func_002686C0(void *, const char *, void (*)(void), void (*)(void));
extern void func_00268900(void *, const char *, void (*)(void));
extern void func_0022F4F0(void), func_0022F540(void), func_0022F5B0(void), func_0022F5E8(void), func_0022F620(void);
extern void func_0022F658(void), func_0022F800(void), func_0022F868(void), func_0022F918(void), func_0022F9B0(void);
extern void func_0022F9D0(void), func_0022F9F0(void), func_0022FA10(void), func_0022FA30(void), func_0022FAF8(void);
extern void func_0022FB08(void), func_0022FB28(void), func_0022FB48(void), func_0022FB98(void), func_0022FBF8(void);
extern void func_0022FC30(void), func_0022FC68(void), func_0022FE10(void), func_0022FE50(void), func_0022FF00(void);

void func_002300C0(void) {
    void *menu;
    void *portal;

    D_00338560 = func_002686C0(0, "model", func_0022F4F0, 0);
    menu = func_002686C0(D_00338560, "model", func_0022F540, 0);
    func_00268900(menu, "name", func_0022F5B0);
    func_00268900(menu, "parent", func_0022F5E8);
    func_00268900(menu, "boneparent", func_0022F620);
    func_00268900(menu, "matrix", func_0022F658);
    func_00268900(menu, "pivot", func_0022F800);
    func_00268900(menu, "meshname", func_0022F868);
    func_00268900(menu, "animmaterial", func_0022F918);
    func_00268900(menu, "castsshadow", func_0022F9B0);
    func_00268900(menu, "receivesshadow", func_0022F9D0);
    func_00268900(menu, "invisible", func_0022FA10);
    func_00268900(menu, "bounds", func_0022FA30);
    func_00268900(menu, "skeleton", func_0022FAF8);
    func_00268900(menu, "HOG_nonclimbable", func_0022FB08);
    func_00268900(menu, "HOG_nonjumpable", func_0022FB28);
    func_00268900(menu, "HOG_noshadows", func_0022F9F0);
    func_00268900(menu, "objecttranslucency", func_0022FB48);
    portal = func_002686C0(D_00338560, "portal", func_0022FB98, func_0022FF00);
    func_00268900(portal, "name", func_0022FBF8);
    func_00268900(portal, "parent", func_0022FC30);
    func_00268900(portal, "matrix", func_0022FC68);
    func_00268900(portal, "vcount", func_0022FE10);
    func_00268900(portal, "vertex", func_0022FE50);
}
