#include "common.h"

typedef struct { s32 x[4]; } Q253;
typedef struct {
    s32 unk0;
    u16 type; u16 pad6;
    char *name;
    s32 unkC;
    s32 unk10;
    union { char *valueName; Q253 q; } u14;
    Q253 u24;
} Def253;
typedef struct {
    u16 unk0;
    u16 type;
    s32 name;
    s32 unk8;
    struct Obj253 *obj;
    s32 unk10;
    union { s32 i; f32 f; } value;
    s32 unk18, unk1C;
    Q253 unk20;
    Q253 unk30;
} Prop253;
typedef struct { char pad[0x14]; u32 count; Def253 *props; } ObjDef253;
typedef struct Obj253 {
    char pad0[0xC];
    char *name;
    char pad10[0xC];
    ObjDef253 *def;
    char pad20[8];
    Prop253 *properties;
} Obj253;

extern u32 D_002DABB0;
extern Obj253 *D_0031C1D8[];
extern s32 D_003390D0;
extern Prop253 **D_003390D4;
extern s32 D_003390E8, D_003390EC, D_003390F0, D_00339138, D_0033913C, D_00339140, D_00339144, D_00339168, D_0033916C, D_00339170, D_00339180, D_00339198, D_003391A4;
extern void *D_0033919C;
extern s32 func_001C8008(char *);
extern s32 func_001C8248(s32, char *, s32);
extern s32 func_001C85C8(Obj253 *, s32);
extern s32 func_001C8808(Obj253 *, char *);
extern s32 func_00252EB8(s32, Prop253 *);
extern void *func_0026DD50(s32, s32, s32);
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);

void func_00253A38(void) {
    u32 i, j;
    char name[64];

    D_00339198 = 0;
    D_003390D0 = 0;
    D_003390D4 = 0;
    D_0033919C = 0;
    for (i = 0; i < D_002DABB0; i++) {
        if (D_0031C1D8[i] && D_0031C1D8[i]->def->count) {
            D_0031C1D8[i]->properties = (Prop253 *)func_0026DD50(D_0031C1D8[i]->def->count << 6, 1, 1);
            D_003390D0 += D_0031C1D8[i]->def->count;
        }
    }
    D_003390D4 = (Prop253 **)func_0026DD50(D_003390D0 * 4, 1, 1);
    D_003390D0 = 0;
    for (i = 0; i < D_002DABB0; i++) {
        if (D_0031C1D8[i] && D_0031C1D8[i]->def->count) {
            for (j = 0; j < D_0031C1D8[i]->def->count; j++) {
                Def253 *def = &D_0031C1D8[i]->def->props[j];
                D_003390D4[D_003390D0] = &D_0031C1D8[i]->properties[j];
                strcpy(name, D_0031C1D8[i]->name);
                if (*def->name) {
                    if (name[0]) strcat(name, ".");
                    strcat(name, def->name);
                }
                D_003390D4[D_003390D0]->unk0 = 1;
                D_003390D4[D_003390D0]->name = func_001C8008(name);
                D_003390D4[D_003390D0]->obj = D_0031C1D8[i];
                D_003390D4[D_003390D0]->unk10 = func_001C85C8(D_0031C1D8[i], def->unkC);
                D_003390D4[D_003390D0]->type = def->type;
                D_003390D4[D_003390D0]->value.f = -1.0f;
                D_003390D4[D_003390D0]->unk20 = def->u14.q;
                D_003390D4[D_003390D0]->unk30 = def->u24;
                if (D_003390D4[D_003390D0]->type == D_00339138 || D_003390D4[D_003390D0]->type == D_0033913C ||
                    D_003390D4[D_003390D0]->type == D_00339140 || D_003390D4[D_003390D0]->type == D_00339144 ||
                    D_003390D4[D_003390D0]->type == D_003391A4 || D_003390D4[D_003390D0]->type == D_00339180 ||
                    D_003390D4[D_003390D0]->type == D_003390EC || D_003390D4[D_003390D0]->type == D_00339168 ||
                    D_003390D4[D_003390D0]->type == D_0033916C || D_003390D4[D_003390D0]->type == D_00339170) {
                    if (*def->name)
                        D_003390D4[D_003390D0]->name = func_001C8008(def->name);
                    if (*def->u14.valueName) {
                        D_003390D4[D_003390D0]->value.i = func_001C8808(D_0031C1D8[i], def->u14.valueName);
                        D_003390D4[D_003390D0]->unk18 = func_00252EB8(D_003390D4[D_003390D0]->name, D_003390D4[D_003390D0]);
                    } else {
                        D_003390D4[D_003390D0]->value.i = 0;
                    }
                } else if (D_003390D4[D_003390D0]->type == D_003390F0) {
                    D_003390D4[D_003390D0]->value.i = func_001C8248(D_003390D4[D_003390D0]->name, "CurrentHealth", 0);
                }
                if (D_003390D4[D_003390D0]->type == D_003390E8 || D_003390D4[D_003390D0]->type == D_003390EC) {
                    D_003390D4[D_003390D0]->name = func_001C8008("yakko");
                    if (*def->name)
                        D_003390D4[D_003390D0]->unk8 = func_001C8008(def->name);
                    else
                        D_003390D4[D_003390D0]->unk8 = 0;
                    if (D_003390D4[D_003390D0]->unk8 == D_003390D4[D_003390D0]->name)
                        D_003390D4[D_003390D0]->unk8 = 0;
                }
                D_003390D0++;
            }
        }
    }
    D_0033919C = func_0026DD50(0xE10, 1, 1);
}
