#include "common.h"

typedef struct { char pad[0x2c]; s32 x2c; } Obj24E;
extern Obj24E *D_00338E60[];
extern s32 D_00338E70[];
extern s32 D_00338E80[];
extern char D_00338E90[], D_002F8B58[], D_002F8B70[], D_002F8B78[];
char **func_001C8248(Obj24E *, char *, s32);
char *strcat(char *, char *);
char *strcpy(char *, const char *);
s32 func_00289108(char *);
s32 func_0025D550(s32, char *, s32);
void func_0024E280(s32, s32);

void anim_slot_load(Obj24E *obj)
{
    char buf[256];
    char **prop;
    char *name;
    u32 i;

    for (i = 0; i < 3; i++) {
        if (D_00338E60[i] == 0) {
            D_00338E60[i] = obj;
            prop = func_001C8248(obj, D_002F8B58, 0);
            if (prop) {
                name = *prop;
                strcpy(buf, "models/");
                strcat(buf, name);
                strcat(buf, D_002F8B70);
                strcat(buf, name);
                strcat(buf, D_00338E90);
                strcat(buf, D_002F8B78);
                if (func_00289108(buf)) {
                    D_00338E80[i] = func_0025D550(D_00338E70[i], buf, 1);
                    func_0024E280(D_00338E60[i]->x2c, D_00338E70[i]);
                    return;
                }
            }
        }
    }
}
