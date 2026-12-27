#include "common.h"

typedef struct { char pad[0xc]; char *name; } Entry_240758;
typedef struct { Entry_240758 *entry; int pad; } Slot_240758;
typedef struct { char pad[8]; int type[8]; } Types_240758;
typedef struct { char pad0[0xc]; Entry_240758 *def; Types_240758 *types; char pad1[8]; Slot_240758 slot[8]; } Obj_240758;
extern char D_002F6F78[];
extern char D_002F6F80[];
extern int func_0027C500(const char *, const char *, int);
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);

int func_00240758(Obj_240758 *obj, char *name, char *out)
{
    if (func_0027C500(name, D_002F6F78, 3) == 0) {
        int i = name[3] - '1';
        if (i >= 0 && i <= 7 && obj->types->type[i] == 8) {
            strcpy(out, obj->slot[i].entry->name);
            strcat(out, name + 4);
            return 0;
        }
    }
    strcpy(out, obj->def->name);
    if (name[0] != '\0') {
        if (out[0] != '\0') {
            strcat(out, D_002F6F80);
        }
        strcat(out, name);
        return 1;
    }
    return 0;
}
