#include "common.h"

typedef struct { u8 p0[0x10]; s32 mode; u8 p14[4]; u16 first; u16 last; } Seq_252C30;
typedef struct { u8 p0[0xC]; u16 count; u8 pE[2]; Seq_252C30 **seqs; u8 p14[8]; char name[1]; } Data_252C30;
typedef struct { u8 p0[0x20]; u16 flags; } Mdl_252C30;
typedef struct { u8 p0[0x2C]; Mdl_252C30 *mdl; u8 p30[0x40]; char *name; u8 p74[0x10]; Data_252C30 *data; } Obj_252C30;
typedef struct { s32 p0; Obj_252C30 *obj; u8 p8[0xC]; f32 time; u8 p18[8]; f32 mark; u8 p24[0xC]; char *tag; } Player_252C30;
s32 func_0027C4A0(char *, char *);
f32 func_00256B20(Seq_252C30 *);
void func_00253FE8(Player_252C30 *, s32);
char *strcpy(char *, const char *);
char *strcat(char *, const char *);
u32 strlen(const char *);

static inline s32 ftoi_252C30(f32 f) {
    union { f32 f; u32 u; } c;
    u32 shift;
    s32 m;
    c.f = f;
    shift = 0x9D - ((c.u >> 23) & 0xFF);
    if (shift >= 32) shift = 31;
    m = ((c.u & 0x7FFFFF) << 7) + 0x40000000;
    if (f < 0.0f) return -m >> shift;
    return m >> shift;
}

void func_00252C30(Player_252C30 *p)
{
    char name[128];
    Obj_252C30 *obj = p->obj;
    Data_252C30 *data;
    Seq_252C30 *seq;
    f32 dir;
    f32 end;

    if (obj->mdl->flags & 1) return;
    data = obj->data;
    if (data == 0 || data->count == 0) return;
    if (p->tag != 0) {
        strcpy(name, obj->name);
        strcat(name, p->obj->data->name);
        if (func_0027C4A0(name, p->tag) != 0) return;
    } else {
        if (strlen(data->name) != 0) return;
    }
    seq = *p->obj->data->seqs;
    if (seq == 0) return;
    dir = 1.0f;
    if (seq->mode == 4 || seq->mode == 5) dir = -1.0f;
    end = ftoi_252C30(func_00256B20(seq));
    if (p->time < seq->first || seq->last < p->time) {
        if (dir == 1.0f)
            p->time = seq->first - 1.0f;
        else
            p->time = seq->last + 1.0f;
    }
    if (end * dir < p->time * dir) {
        if (dir == 1.0f)
            p->time = seq->first - 1.0f;
        else
            p->time = seq->last + 1.0f;
    }
    if (end != p->time) {
        if (p->time * dir < p->mark * dir && p->mark * dir <= end * dir)
            func_00253FE8(p, 0);
    }
    p->time = end;
}
