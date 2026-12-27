#include "common.h"

typedef struct { char *name; u16 unk4, unk6; char *name2; s32 unkC, unk10, unk14; } Item1C7AA8;
typedef struct { s32 pad0[3]; u16 type; u16 count; Item1C7AA8 *items; } Entry1C7AA8;
typedef struct { s32 pad0[3]; u16 state; u16 count; } State1C7AA8;
typedef struct { char pad0[0x2C]; u32 num; Entry1C7AA8 *entries; } Model1C7AA8;
typedef struct { s32 pad0[3]; char *name; s16 pad10; u8 type; u8 pad13; s32 pad14[2]; Model1C7AA8 *model; State1C7AA8 *state; } Obj1C7AA8;
extern u32 D_002DABB0;
extern char D_002ED178[];
extern s32 D_0031BED4;
extern Obj1C7AA8 *D_0031C1D8[];
extern Item1C7AA8 *D_0032005C;
extern s32 func_002C7F60(char *, char *);
extern Item1C7AA8 *func_0026DD50(s32, s32, s32);
extern char *func_0024F7E0(s32, char *);
extern void func_0026E310(void *);

void func_001C7AA8(void) {
    u32 i, k, m;
    s32 n = 0;
    void *p;

    for (i = 1; i < D_002DABB0; i++) {
        p = D_0031C1D8[i]->state;
        if (((State1C7AA8 *)p)->state == 0) {
            ((State1C7AA8 *)p)->state = 1;
            if (D_0031C1D8[i]->type == 1 && func_002C7F60(D_0031C1D8[i]->name, D_002ED178) == 0) {
                ((State1C7AA8 *)p)->state = 2;
                n += ((State1C7AA8 *)p)->count;
            }
        }
    }
    D_0032005C = 0;
    if (n != 0) {
        D_0032005C = func_0026DD50(n * 0x18, 1, 1);
    }
    n = 0;
    for (i = 0; i < D_002DABB0; i++) {
        Model1C7AA8 *model = D_0031C1D8[i]->model;
        for (k = 0; k < model->num; k++) {
            s32 type;
            p = &model->entries[k];
            type = ((Entry1C7AA8 *)p)->type;
            if (type != 3) {
                Item1C7AA8 *old = ((Entry1C7AA8 *)p)->items;
                if (old != 0) {
                    ((Entry1C7AA8 *)p)->items = 0;
                    if (type == 2) {
                        ((Entry1C7AA8 *)p)->items = &D_0032005C[n];
                        for (m = 0; m < ((Entry1C7AA8 *)p)->count; m++) {
                            D_0032005C[n] = old[m];
                            D_0032005C[n].name = func_0024F7E0(D_0031BED4, old[m].name);
                            if (old[m].unk6 == 1) {
                                D_0032005C[n].name2 = func_0024F7E0(D_0031BED4, old[m].name2);
                            }
                            n++;
                        }
                    }
                    func_0026E310(old);
                }
                type = 3;
                ((Entry1C7AA8 *)p)->type = type;
            }
        }
    }
}
