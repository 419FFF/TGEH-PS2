#include "common.h"

void func_0026E540();
void *func_0026DD50();
void func_0026E588();
void strcpy();
u32 strlen();

typedef struct {
    s32 type;
    s32 alpha;
    s32 pad8[8];
    s32 x28, x2c, x30, x34, x38, x3c;
    f32 x40;
    s32 x44, x48, x4c, x50;
    char *names[4];
} TexE;

typedef struct {
    u8 pad0[0xA8];
    s32 count;
    s32 unkAC;
    TexE *tex;
} TexSelf;

void func_002708D8(TexSelf *self, char **list)
{
    s32 found = 0;
    s32 i, j;
    char *base;

    if (self->tex == 0) {
        func_0026E540();
        self->tex = func_0026DD50(1000, 1, 1);
        func_0026E588();
    }
    for (i = 0; list[i] != 0; i++) {
        if (strlen(list[i]) != 0) {
            base = list[i];
            for (j = 0; j < (s32)strlen(list[i]); j++) {
                if (list[i][j] == ':' || list[i][j] == '/' || list[i][j] == '\\')
                    base = list[i] + j + 1;
            }
            func_0026E540();
            self->tex[self->count].names[i] = func_0026DD50(strlen(base) + 1, 1, 1);
            func_0026E588();
            strcpy(self->tex[self->count].names[i], base);
            if (i == 0) {
                self->tex[self->count].type = 2;
                self->tex[self->count].alpha = 0;
                self->tex[self->count].x28 = 1;
                self->tex[self->count].x2c = 0;
                self->tex[self->count].x48 = 0;
                self->tex[self->count].x44 = 1;
                self->tex[self->count].x30 = 0;
                self->tex[self->count].x4c = 0;
                self->tex[self->count].x34 = 0;
                self->tex[self->count].x38 = 0;
                self->tex[self->count].x3c = 0;
                self->tex[self->count].x40 = 1.0f;
                self->tex[self->count].x50 = 0;
            }
            if ((*base == 'a' || *base == 'A') && i == 0) {
                self->tex[self->count].alpha = 1;
                self->tex[self->count].x28 = 4;
                self->tex[self->count].x2c = 5;
                self->tex[self->count].x48 = 0;
                self->tex[self->count].x44 = 0;
            }
            found = 1;
        }
    }
    if (!found) {
        self->tex[self->count].type = 0;
        self->tex[self->count].alpha = 0;
        self->tex[self->count].x28 = 1;
        self->tex[self->count].x2c = 0;
        self->tex[self->count].x48 = 0;
        self->tex[self->count].x44 = 1;
        self->tex[self->count].x30 = 0;
        self->tex[self->count].x4c = 0;
        self->tex[self->count].x34 = 0;
        self->tex[self->count].x38 = 0;
        self->tex[self->count].x3c = 0;
        self->tex[self->count].x40 = 1.0f;
        self->tex[self->count].x50 = 0;
    }
    self->count++;
}
