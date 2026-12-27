#include "common.h"

typedef struct { s32 pad0; s32 unk4; s32 pad8[2]; void *unk10; void *unk14; void *unk18; void *unk1C; void *unk20; void *unk24; void *unk28; s32 pad2C; void *unk30; s32 unk34; void *unk38; s32 pad3C[2]; u32 unk44; void **unk48; } Mat26F;
typedef struct { s32 pad0[21]; void *tex[4]; } Frame26F;
typedef struct { Mat26F *mat; s32 pad4[33]; f32 uv[4][2]; u32 numFrames; s32 padAC; Frame26F *frames; s32 padB4; } Part26F;
typedef struct { u32 numParts; u16 unk4; u16 pad6; s32 pad8[2]; Part26F *parts; s32 flags; f32 unk18[3]; f32 unk24[3]; f32 unk30; s32 unk34; } Model26F;
typedef struct { s32 pad0; s32 unk4; f32 uv[4][2]; s32 pad28; s32 unk2C; } Mesh26F;
typedef struct { s32 flags; u16 numMeshes; u16 unk6; Mesh26F *meshes; s32 unkC; f32 unk10[3]; s32 pad1C; f32 unk20; f32 unk24[3]; s32 pad30; } Out26F;

extern s32 D_002DCEDC;
extern char D_002F98F0[];
char *strcpy(char *, const char *);
char *strcat(char *, const char *);
u32 strlen(const char *);
s32 func_00289108(char *);
void func_0026E540(void);
void func_0026E588(void);
void func_0026E5E0(Model26F *);
s32 func_00268F20(char *);
void *func_00268FA8(s32);
void func_002691D8(s32);
void *func_0026DD50(u32, s32, s32);
s32 func_00266C08(s32);
s32 func_0026E8B8(Part26F *);
s32 func_00291288(s32, s32);
s32 func_002911D8(Part26F *);
void func_0026EA08(Part26F *, Mesh26F *);
void func_0026E310(void *);
void func_00268B08(char *, Model26F **);
void func_0026EBF0(Model26F *);
s32 func_0026F1C0(Model26F *);

static inline void copyV3_26F(f32 *d, f32 *s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; }
static inline void copyV2_26F(f32 *d, f32 *s) { d[0] = s[0]; d[1] = s[1]; }

Out26F *func_0026F8D0(char *name) {
    char path[0x100];
    Model26F *m;
    Out26F *out;
    u32 i;
    u32 j;
    u32 k;

    strcpy(path, name);
    path[strlen(path) - 3] = 0;
    strcat(path, D_002F98F0);
    if (func_00289108(path)) {
        s32 f;
        void *base;

        i = 0;
        func_0026E540();
        f = func_00268F20(path);
        base = func_00268FA8(f);
        func_0026E588();
        m = base;
        m->parts = func_00268FA8(f);
        out = func_0026DD50(0x34, 1, 1);
        copyV3_26F(out->unk24, m->unk18);
        copyV3_26F(out->unk10, m->unk24);
        out->unk20 = m->unk30;
        out->flags = m->flags;
        out->numMeshes = m->numParts;
        out->unk6 = m->unk4;
        out->meshes = func_0026DD50(out->numMeshes * sizeof(Mesh26F), 1, 1);
        for (; i < m->numParts; i++) {
            Part26F *p = &m->parts[i];
            p->frames = func_00268FA8(f);
            for (j = 0; j < p->numFrames; j++) {
                p->frames[j].tex[0] = func_00268FA8(f);
                p->frames[j].tex[1] = func_00268FA8(f);
                p->frames[j].tex[2] = func_00268FA8(f);
                p->frames[j].tex[3] = func_00268FA8(f);
            }
        }
        if (m->unk34) {
            out->unkC = func_00266C08(f);
        }
        for (i = 0; i < out->numMeshes; i++) {
            out->meshes[i].unk4 = func_0026E8B8(&m->parts[i]);
            for (j = 0; j < 4; j++) {
                copyV2_26F(out->meshes[i].uv[j], m->parts[i].uv[j]);
            }
            out->meshes[i].unk2C = func_00291288(f, out->meshes[i].unk4);
        }
        func_002691D8(f);
        for (i = 0; i < out->numMeshes; i++) {
            func_0026EA08(&m->parts[i], &out->meshes[i]);
        }
        func_0026E310(base);
        return out;
    } else {
        s32 extra;

        func_00268B08(name, &m);
        for (i = 0; i < m->numParts; i++) {
            if (m->parts[i].mat->unk34 == 0) {
                if (m->parts[i].frames->pad0[11] == 0) {
                    m->unk4--;
                }
                func_0026E310(m->parts[i].mat->unk38);
                if (m->parts[i].mat->unk10) {
                    func_0026E310(m->parts[i].mat->unk10);
                }
                if (m->parts[i].mat->unk14) {
                    func_0026E310(m->parts[i].mat->unk14);
                }
                if (m->parts[i].mat->unk18) {
                    func_0026E310(m->parts[i].mat->unk18);
                }
                if (m->parts[i].mat->unk1C) {
                    func_0026E310(m->parts[i].mat->unk1C);
                }
                if (m->parts[i].mat->unk20) {
                    func_0026E310(m->parts[i].mat->unk20);
                }
                if (m->parts[i].mat->unk24) {
                    func_0026E310(m->parts[i].mat->unk24);
                }
                if (m->parts[i].mat->unk28) {
                    func_0026E310(m->parts[i].mat->unk28);
                }
                if (m->parts[i].mat->unk30) {
                    func_0026E310(m->parts[i].mat->unk30);
                }
                for (j = 0; j < m->parts[i].numFrames; j++) {
                    for (k = 0; k < 4; k++) {
                        if (m->parts[i].frames[j].tex[k]) {
                            func_0026E310(m->parts[i].frames[j].tex[k]);
                        }
                    }
                }
                if (m->parts[i].mat->unk48) {
                    for (j = 0; j < m->parts[i].mat->unk44; j++) {
                        func_0026E310(m->parts[i].mat->unk48[j]);
                    }
                    func_0026E310(m->parts[i].mat->unk48);
                }
                func_0026E310(m->parts[i].mat);
                func_0026E310(m->parts[i].frames);
                for (j = i + 1; j < m->numParts; j++) {
                    m->parts[j - 1] = m->parts[j];
                }
                m->numParts--;
                i--;
            }
        }
        func_0026EBF0(m);
        if (D_002DCEDC != 1) {
            extra = func_0026F1C0(m);
        } else {
            extra = 0;
        }
        out = func_0026DD50(0x34, 1, 1);
        copyV3_26F(out->unk24, m->unk18);
        copyV3_26F(out->unk10, m->unk24);
        out->unk20 = m->unk30;
        out->flags = m->flags;
        out->unkC = extra;
        if (m->flags & 4) {
            out->numMeshes = 0;
            out->unk6 = 0;
            out->meshes = 0;
        } else {
            out->numMeshes = m->numParts;
            out->unk6 = m->unk4;
            out->meshes = func_0026DD50(out->numMeshes * sizeof(Mesh26F), 1, 1);
            for (i = 0; i < out->numMeshes; i++) {
                func_0026EA08(&m->parts[i], &out->meshes[i]);
                out->meshes[i].unk4 = func_0026E8B8(&m->parts[i]);
                m->parts[i].mat->unk4 = out->meshes[i].unk4;
                for (j = 0; j < 4; j++) {
                    copyV2_26F(out->meshes[i].uv[j], m->parts[i].uv[j]);
                }
            }
            for (i = 0; i < out->numMeshes; i++) {
                out->meshes[i].unk2C = func_002911D8(&m->parts[i]);
            }
        }
        func_0026E5E0(m);
        return out;
    }
}
