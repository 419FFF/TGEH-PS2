#include "common.h"

void func_001D30F8(void *tex, const char *name, f32 x, f32 y, f32 w, f32 h);
extern char D_002F24F0[];
extern char D_002F2510[];
typedef struct { char pad[0x28]; } Tex_1F99B0;
extern Tex_1F99B0 D_0032A058[];

void func_001F99B0(void) {
    func_001D30F8(&D_0032A058[0], D_002F24F0, 320.0f, 240.0f, 64.0f, 64.0f);
    func_001D30F8(&D_0032A058[1], D_002F2510, 320.0f, 240.0f, 64.0f, 64.0f);
}
