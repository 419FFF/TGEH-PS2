#include "common.h"

typedef struct { f32 v[9]; } S24x;
typedef struct { char pad[0xE4]; S24x m; } ThingX;
typedef struct { char pad[0x2C]; ThingX *thing; } ObjX;
extern char D_002F1118[];
extern char D_002F1130[];
extern char D_002F1148[];
ObjX *func_001C8008(char *);
void func_0026C540(ThingX *, S24x *);
void func_001E9748(void) {
    char *g = (char *)D_00327E20[0];
    S24x s;
    {
        ObjX *o = func_001C8008(D_002F1118);
        s = o->thing->m;
        s.v[6] = *(f32 *)(g + 0x157C);
        func_0026C540(o->thing, &s);
    }
    {
        ObjX *o = func_001C8008(D_002F1130);
        s = o->thing->m;
        s.v[6] = *(f32 *)(g + 0x15B8);
        func_0026C540(o->thing, &s);
    }
    {
        ObjX *o = func_001C8008(D_002F1148);
        s = o->thing->m;
        s.v[6] = *(f32 *)(g + 0x15F4);
        func_0026C540(o->thing, &s);
    }
}
