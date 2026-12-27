#include "common.h"

typedef struct { union { s32 i; f32 f; char *s; } v[4]; } CfgVal;
typedef struct { char *name; u16 type; u16 sub; CfgVal val; } CfgEnt;
typedef struct { s32 key; char *name; char *model; u16 pad; u16 n; CfgEnt *e; } CfgChild;
typedef struct { s32 unk0; u16 n; u16 unk6; CfgEnt *e; char padC[0x20]; u32 nchildren; CfgChild *children; } CfgFile;
typedef struct { char pad[0x22]; u8 unk22; } CfgModel;
typedef struct Obj {
    s32 unk0, unk4, unk8; char *name;
    u16 flags; u8 unk12; u8 type; u8 collision; u8 unk15;
    s32 key; CfgFile *file; CfgChild *parent; CfgVal *values;
    s32 unk28; CfgModel *model; f32 pos[3]; s32 unk3C; s32 unk40[52];
} Obj;

extern CfgFile *func_00262A00(s32, s32);
extern void *func_002C5700(void *, s32, s32);
extern char *func_0024F7E0(s32, char *);
extern f32 *func_001C8248(Obj *, char *, s32);
extern u32 fptoui(f32);
extern s32 func_002C7DC8(char *, char *);
extern s32 func_0027C4A0(char *, char *);
extern CfgVal *func_0026DD50(s32, s32, s32);
extern void func_001C8380(Obj *, char *, CfgVal *);
extern Obj *func_0023FCD0(char *);
extern Obj *func_001C6518(Obj *);
extern Obj *func_001C65F0(Obj *);
extern Obj *func_0010E5C8(Obj *, s32);
extern Obj *func_0010E948(Obj *);
extern Obj *func_0024A688(char *, Obj *, s32);
extern Obj *func_0024A6E0(Obj *, s32);
extern void func_0023D7D8(Obj *, Obj *);
extern Obj *func_0010BC30(Obj *);
extern Obj *func_0011B088(Obj *, char *);
extern void func_001C67D8(Obj *, s32);
extern void func_001C6890(Obj *, s32);
extern void func_001C6EC8(Obj *);
extern Obj *func_001C6958(Obj *, s32);
extern Obj *func_0010D258(Obj *);
extern Obj *func_0010CB80(Obj *);
extern Obj *func_001C6B38(Obj *);
extern Obj *func_001C6A00(Obj *);
extern Obj *func_0010A588(Obj *);
extern Obj *func_001C6DF8(Obj *);
extern Obj *func_001C6C78(Obj *);
extern void func_00275280(CfgModel *, f32 *);
extern void func_00274ED8(CfgModel *, f32 *, s32);
extern void func_002751D8(CfgModel *);
extern void func_0028DF00(f32 *, f32, f32, f32);
extern void func_002756A8(CfgModel *, s32);
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern u32 strlen(const char *);
extern void func_0026CE30(Obj *);
extern void func_0026CE08(Obj *, Obj *, Obj *);
extern void func_00274768(CfgModel *, CfgModel *, s32);
extern void func_00274628(CfgModel *, CfgModel *, s32);
extern void func_001A3B38(Obj *);
extern void func_0028BC88(void *);
extern void func_001C5F48(Obj *);
extern s32 D_002DABB0;
extern char D_002ED0A8[], D_002ED0F8[], D_002ED108[], D_002ED120[], D_002ED130[], D_002ED140[], D_002ED150[], D_002ED168[], D_002ED178[];
extern s32 D_0031BED4;
extern Obj *D_0031C1D8[];
extern Obj *D_00320058;
extern u32 D_00320064;
extern CfgVal *D_00320068[];
extern s32 D_00324078[];
extern CfgVal D_00324208[];
extern s32 D_00327A98;
extern s32 D_00340300;

Obj *func_001C6FC0(Obj *parent, s32 key, char *path, CfgChild *d, u32 flags) {
    Obj desc;
    f32 m[16];
    CfgVal tmp;
    char buf[128];
    Obj *obj;
    CfgFile *f;
    s32 special;
    s32 count;
    u32 i;
    f32 *p;
    u32 mode;
    u32 fl;

    special = 0;
    f = func_00262A00(key, 1);
    func_002C5700(&desc, 0, sizeof(desc));
    desc.key = key;
    desc.file = f;
    desc.parent = d;
    desc.name = func_0024F7E0(D_0031BED4, path);
    desc.unk15 = 0;
    desc.type = fptoui(*func_001C8248(&desc, D_002ED0F8, 0));
    if (desc.type == 4 || desc.type == 8 || desc.type == 6 || desc.type == 0x29 || desc.type == 0x2A || desc.type == 0x13) {
        special = 1;
    }
    count = 0;
    for (i = 0; i < f->n; i++) {
        if (f->e[i].type == 2) {
            count++;
            if (special && (func_002C7DC8(f->e[i].name, D_002ED0A8) == 0 || func_002C7DC8(f->e[i].name, D_002ED108) == 0)) {
                count--;
                f->e[i].type = 3;
            }
        }
        if (f->e[i].type == 3) {
            D_00324208[i] = f->e[i].val;
        }
    }
    if (count != 0) {
        for (i = 0; i < D_00320064; i++) {
            if (D_00324078[i] + count <= 1000u) {
                break;
            }
        }
        if (i >= D_00320064) {
            D_00320068[i] = func_0026DD50(0x3E80, 1, 1);
            D_00324078[i] = 0;
            D_00320064++;
        }
        {
            s32 used = D_00324078[i];
            D_00324078[i] = used + count;
            desc.values = D_00320068[i] + used;
        }
        count = 0;
        for (i = 0; i < f->n; i++) {
            if (f->e[i].type == 2) {
                switch (f->e[i].sub) {
                case 0:
                    desc.values[count].v[0].f = f->e[i].val.v[0].f;
                    break;
                case 1:
                    if (d != 0) {
                        u32 k;
                        for (k = 0; k < d->n; k++) {
                            if (func_0027C4A0(d->e[k].name, f->e[i].name) == 0) {
                                break;
                            }
                        }
                        if (k < d->n) {
                            break;
                        }
                    }
                    desc.values[count].v[0].s = func_0024F7E0(D_0031BED4, f->e[i].val.v[0].s);
                    break;
                case 2:
                    desc.values[count].v[0].f = f->e[i].val.v[0].f;
                    desc.values[count].v[1].f = f->e[i].val.v[1].f;
                    desc.values[count].v[2].f = f->e[i].val.v[2].f;
                    desc.values[count].v[3].f = f->e[i].val.v[3].f;
                    break;
                case 3:
                    desc.values[count].v[0].i = f->e[i].val.v[0].i;
                    desc.values[count].v[1].i = f->e[i].val.v[1].i;
                    desc.values[count].v[2].f = f->e[i].val.v[2].f;
                    break;
                }
                count++;
            }
        }
    }
    if (d != 0) {
        for (i = 0; i < d->n; i++) {
            tmp = d->e[i].val;
            func_001C8380(&desc, d->e[i].name, &tmp);
        }
    }
    p = func_001C8248(&desc, D_002ED120, 0);
    if (p != 0) {
        desc.collision = fptoui(*p);
    } else {
        desc.collision = 0;
    }
    p = func_001C8248(&desc, D_002ED130, 0);
    if (p != 0) {
        mode = fptoui(*p);
    } else {
        mode = 0;
        if (D_002DABB0 != 0 && D_00327A98 != 2 && desc.type != 0xC && desc.type != 0x42 && *d->model != 0) {
            mode = func_0023FCD0(d->model) ? 3 : 0;
        }
    }
    fl = flags;
    switch (mode) {
    case 1:
        fl |= 1;
        break;
    case 2:
        fl |= 7;
        break;
    case 3:
        fl |= 3;
        break;
    }
    if (fl & 3) {
        desc.flags |= 9;
    }
    if (fl & 4) {
        desc.flags |= 0x40;
    }
    switch (desc.type) {
    case 0x0:
    case 0x4F:
    case 0x60:
        obj = func_001C6518(&desc);
        break;
    case 0x9:
        obj = func_001C65F0(&desc);
        break;
    case 0x6:
        obj = func_0010E5C8(&desc, (s32)parent);
        break;
    case 0x18:
        obj = func_0010E948(&desc);
        break;
    case 0x8:
        obj = func_0024A688(d->model, &desc, (s32)parent);
        if (obj == 0) {
            return 0;
        }
        break;
    case 0x37:
        obj = func_0024A6E0(&desc, (s32)parent);
        if (obj == 0) {
            return 0;
        }
        break;
    case 0x5D:
        if (*d->model != 0) {
            Obj *x = func_0023FCD0(d->model);
            if (x != 0) {
                func_0023D7D8(x, &desc);
                func_001C6EC8(&desc);
                return 0;
            }
        }
        break;
    case 0x11:
        obj = func_0010BC30(&desc);
        break;
    case 0x4:
    case 0x34:
        obj = func_0011B088(&desc, d->model);
        break;
    case 0xB:
        func_001C67D8(&desc, (s32)parent);
        func_001C6EC8(&desc);
        return 0;
    case 0x3A:
        func_001C6890(&desc, (s32)parent);
        func_001C6EC8(&desc);
        return 0;
    case 0x28:
        obj = func_001C6958(&desc, (s32)parent);
        break;
    case 0x1B:
        obj = func_0010D258(&desc);
        break;
    case 0x30:
        obj = func_0010CB80(&desc);
        break;
    case 0xE:
    case 0x10:
    case 0x3C:
        obj = func_001C6B38(&desc);
        break;
    case 0xC:
    case 0x33:
    case 0x42:
        obj = func_001C6A00(&desc);
        break;
    case 0x13:
    case 0x14:
        obj = func_001C6A00(&desc);
        break;
    case 0x43:
        obj = func_0010A588(&desc);
        break;
    case 0x2D:
        obj = func_001C6DF8(&desc);
        break;
    default:
        obj = func_001C6C78(&desc);
        break;
    }
    D_0031C1D8[D_002DABB0++] = obj;
    if (D_002DABB0 == 1) {
        D_00320058 = obj;
    }
    p = func_001C8248(obj, D_002ED140, 0);
    if (p != 0) {
        func_00275280(obj->model, m);
        m[12] = p[0];
        m[13] = p[1];
        m[14] = p[2];
        func_00274ED8(obj->model, m, 0);
        func_002751D8(obj->model);
    }
    p = func_001C8248(obj, D_002ED150, 0);
    if (p != 0) {
        func_00275280(obj->model, m);
        func_0028DF00(m, p[0] / 57.295776f, p[1] / 57.295776f, p[2] / 57.295776f);
        func_00274ED8(obj->model, m, 0);
        func_002751D8(obj->model);
    }
    p = func_001C8248(obj, D_002ED168, 0);
    if (p != 0 && *p == 0.0f) {
        func_002756A8(obj->model, 0);
    }
    for (i = 0; i < f->nchildren; i++) {
        Obj *c;
        strcpy(buf, path);
        if (strlen(buf) != 0) {
            strcat(buf, D_002ED178);
        }
        strcat(buf, f->children[i].name);
        c = func_001C6FC0(obj, f->children[i].key, buf, &f->children[i], fl & ~1);
        if (c != 0) {
            CfgModel *mdl;
            func_0026CE30(c);
            func_0026CE08(D_00320058, c, c);
            if (obj != D_00320058) {
                mdl = obj->model;
            } else if (*f->children[i].model == 0) {
                mdl = obj->model;
            } else {
                Obj *x = func_0023FCD0(f->children[i].model);
                if (x != 0) {
                    mdl = *(CfgModel **)((char *)x + 0xE0);
                } else {
                    mdl = obj->model;
                }
            }
            if (c->type != 8 && c->type != 4 && c->type != 0x34) {
                func_00274768(mdl, c->model, 8);
            }
            if (c->model->unk22 == D_00340300) {
                func_00274628(mdl, c->model, 3);
            }
            func_001A3B38(c);
        }
    }
    if (obj->flags & 8) {
        f32 *v;
        func_0028BC88(obj->unk40);
        v = obj->pos;
        v[0] = 1000000.0f;
        v[1] = 1000000.0f;
        v[2] = 1000000.0f;
    } else {
        func_001C5F48(obj);
        obj->flags |= 0x200;
    }
    return obj;
}
