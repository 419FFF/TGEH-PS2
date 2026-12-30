#include "common.h"

typedef struct { void *actor; char pad4[0x11C]; signed char links[5]; signed char number; signed char times; signed char count; char pad128[8]; } Rec_223;
typedef struct { float x, y, z; } V3_223;
typedef struct { char pad0[0x10]; Rec_223 records[26]; char pad1EF0[0xF0]; V3_223 pos[20]; signed char found; } Game_223;
typedef struct { float m[4][4]; } __attribute__((aligned(16))) Mat_223;
typedef struct { char pad0[0x2C]; void *unk2C; } Obj_223;
extern Game_223 *D_00333F00;
extern int D_002DBE20[][3];
extern void *D_00320058;
extern char D_002F4EA8[], D_002F4EC0[], D_002F4ED0[], D_002F4ED8[], D_002F4EE8[], D_002F4F10[], D_002F4F30[], D_002F4F58[];
float *func_001C8248(void *, char *, int);
Obj_223 *func_001C8738(char *);
void func_00222B80(Rec_223 *);
void func_00275280(void *, Mat_223 *);
void *func_00275660(void *, char *, int);
char *strcat(char *, const char *);
int func_002C6228(char *, const char *, ...);

static inline int isbad(Game_223 *game, signed char dest)
{
    if (dest == 30)
        return 1;
    if (dest > game->found + 30)
        return 1;
    return 0;
}

void func_00223320(void)
{
    char buf[256];
    char suffix[256];
    Mat_223 mat;
    Game_223 *game = D_00333F00;
    signed char n, c, i, j;
    int k, times;

    game->found = 0;
    for (n = 0; n < 20; n++) {
        Obj_223 *obj;
        V3_223 *pos;
        func_002C6228(buf, D_002F4EC0, n + 1);
        obj = func_001C8738(buf);
        if (!obj)
            break;
        game->found++;
        func_00275280(func_00275660(obj->unk2C, D_002F4ED0, 0x18), &mat);
        pos = (V3_223 *)((V3_223 *)game + n);
        pos = (V3_223 *)((char *)pos + 0x1FE0);
        pos->x = mat.m[3][0];
        pos->y = mat.m[3][1];
        pos->z = mat.m[3][2];
    }
    for (c = 0; c < 26; c++) {
        Rec_223 *rec = &game->records[c];
        rec->count = 0;
        rec->number = c + 1;
        for (i = 0; i < 5; i++) {
            float *value;
            func_002C6228(buf, D_002F4ED8, i + 1);
            value = func_001C8248(rec->actor, buf, 0);
            if (i < 3)
                *value = (float)D_002DBE20[c][i];
            else
                *value = -1.0f;
            if (*value >= 0.0f) {
                if (rec->number != (signed char)*value) {
                    rec->links[rec->count++] = *value;
                    signed char dest=*value; if (dest == 30 || dest > game->found + 30)
                        func_002C6228(buf, D_002F4EE8, rec->number);
                } else {
                    func_002C6228(buf, D_002F4F10, rec->number);
                }
            }
        }
        func_002C6228(buf, D_002F4EA8, c);
        times = *func_001C8248(D_00320058, buf, 0);
        for (k = 0; k < times; k++)
            func_00222B80(rec);
        rec->times = times;
        func_002C6228(buf, D_002F4F30, c + 1, rec->count);
        for (j = 0; j < rec->count; j++) {
            func_002C6228(suffix, D_002F4F58, rec->links[j]);
            strcat(buf, suffix);
        }
    }
}
