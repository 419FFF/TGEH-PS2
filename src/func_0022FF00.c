#include "common.h"

extern char D_002F5F00[];
extern s32 D_00338564;
extern char *strcpy(char *, const char *);
void func_0028BC98(f32 *);
void func_0028BA78(f32 *, void *);
void func_0028C350(f32 *, f32);
void func_0028BBF8(f32 *, void *, void *);
void func_0028C4B8(void *, f32 *, f32 *);
f32 func_0028C0A0(void *);
char *func_002C7F60(char *, const char *);
s32 func_0024F7E0(s32, char *);

typedef struct { f32 v[4]; } V_22FF00;
typedef struct {
    char *name;
    char pad4[0x50];
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    u32 count;
    f32 normal[4];
    V_22FF00 *verts;
} S_22FF00;

void func_0022FF00(S_22FF00 *obj)
{
    f32 sum[4];
    f32 edge[4];
    char name[64];
    char first[64];
    char second[64];
    char *p;
    char *end;
    u32 i;

    func_0028BC98(sum);
    for (i = 0; i < obj->count; i++)
        func_0028BA78(sum, &obj->verts[i]);
    func_0028C350(sum, 1.0f / obj->count);
    func_0028BBF8(sum, &obj->verts[0], &obj->verts[2]);
    func_0028BBF8(edge, &obj->verts[1], &obj->verts[2]);
    func_0028C4B8(obj->normal, sum, edge);
    func_0028C0A0(obj->normal);
    strcpy(name, obj->name);
    p = func_002C7F60(name, D_002F5F00) + 1;
    strcpy(first, p);
    strcpy(second, func_002C7F60(p, D_002F5F00) + 1);
    *func_002C7F60(first, D_002F5F00) = 0;
    end = func_002C7F60(second, D_002F5F00);
    if (end)
        *end = 0;
    obj->unk54 = func_0024F7E0(D_00338564, first);
    obj->unk5C = func_0024F7E0(D_00338564, second);
}
