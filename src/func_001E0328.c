#include "common.h"

typedef struct { char *name; u16 pad4; u16 type; char pad8[0x10]; } E0328Field;
typedef struct { s32 unk0; u16 count; u16 pad6; E0328Field *fields; } E0328Def;
typedef struct { char pad0[0x2A]; u16 unk2A; } E0328Obj;
typedef union { f32 f; s32 i; } E0328Val;
typedef struct { s32 name; u16 pad4; u16 type; E0328Val v[4]; } E0328Out;
typedef struct { E0328Obj *obj; char pad4[0xA]; u16 count; E0328Out *out; } E0328Ent;
typedef struct { char pad0[0x2C]; s32 idx; E0328Ent *ents; } E0328Arg;
extern s32 D_00320060;
s32 func_0024F7E0(s32, char *);
E0328Def *func_00262A00(E0328Obj *, s32);
void func_0026E540(void);
void func_0026E588(void);
s32 func_0027C4A0(char *, char *);
double func_002C6308(char *);
s32 func_002C6328(char *);

void func_001E0328(E0328Arg *arg0, char **argv) {
    E0328Ent *e = &arg0->ents[arg0->idx];
    E0328Out *out = &e->out[e->count];
    E0328Def *def;
    u32 i;

    e->count++;
    def = func_00262A00(e->obj, 1);
    if (def->count != 0) {
        func_0026E540();
        out->name = func_0024F7E0(D_00320060, argv[0]);
        func_0026E588();
        for (i = 0; i < def->count; i++) {
            if (func_0027C4A0(argv[0], def->fields[i].name) == 0) {
                break;
            }
        }
        out->type = def->fields[i].type;
        switch (def->fields[i].type) {
        case 0:
            out->v[0].f = func_002C6308(argv[1]);
            break;
        case 1:
            func_0026E540();
            out->v[0].i = func_0024F7E0(D_00320060, argv[1]);
            func_0026E588();
            break;
        case 2:
            out->v[0].f = func_002C6308(argv[1]);
            out->v[1].f = func_002C6308(argv[2]);
            out->v[2].f = func_002C6308(argv[3]);
            if (argv[4] != 0) {
                out->v[3].f = func_002C6308(argv[4]);
            } else {
                out->v[3].f = 0.0f;
            }
            break;
        case 3:
            out->v[0].i = func_002C6328(argv[1]);
            out->v[1].i = func_002C6328(argv[2]);
            out->v[2].f = func_002C6308(argv[3]);
            break;
        }
        e->obj->unk2A--;
    }
}
