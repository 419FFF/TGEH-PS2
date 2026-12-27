#include "common.h"

typedef struct { char *text; s32 isNewParagraph; } Line_0016B140;
extern s32 func_00261D40(char *, s32);
extern s32 func_00289860(char *, s32);
extern void func_002898C8(s32, char *, s32);
extern void func_00289B10(s32);
extern s32 func_00289BE0(s32);
extern void *func_0026DD50(s32, s32, s32);
extern char *strcpy(char *, const char *);
extern u32 strlen(const char *);
extern s32 D_0030A458;
extern s32 D_002D9FB4;
extern s32 D_0030A454;
extern s32 D_002DACCC;
extern Line_0016B140 *D_0030A430;
extern s32 D_0030A434;
extern f32 D_0030A438;
extern f32 D_0030A43C;
extern s32 D_0030A448;
extern s32 D_0030A450;

void func_0016B140(void)
{
    char text[0xFB8];
    char line[0x100];
    char *src;
    char *dst;
    char *copy;
    s32 file;
    s32 i;
    s32 isNew = 1;

    D_0030A434 = 0;
    D_0030A458 = func_00261D40("sprites/PS2_BUTTONS_LAYOUT.tga", 0);
    D_002D9FB4 = func_00261D40("sprites/credits.tga", 0);
    D_0030A454 = func_00261D40("models/textures/pauseicons1.tga", 0);
    switch (D_002DACCC) {
    case 0:
        file = func_00289860("localisation/credits_eng.loc", 0);
        break;
    case 1:
        file = func_00289860("localisation/credits_fra.loc", 0);
        break;
    case 2:
        file = func_00289860("localisation/credits_ger.loc", 0);
        break;
    case 3:
        file = func_00289860("localisation/credits_spa.loc", 0);
        break;
    case 4:
        file = func_00289860("localisation/credits_ita.loc", 0);
        break;
    }
    i = 0;
    while (!func_00289BE0(file)) {
        func_002898C8(file, &text[i], 1);
        if (text[i] == '\n') {
            text[i] = ';';
            D_0030A434++;
        }
        i++;
    }
    func_00289B10(file);
    src = text;
    dst = line;
    i = 0;
    D_0030A430 = func_0026DD50(D_0030A434 * 8, 1, 1);
    do {
        *dst++ = *src;
        if (*++src == ';') {
            *dst = 0;
            copy = func_0026DD50(strlen(line) + 1, 1, 1);
            D_0030A430[i].text = copy;
            strcpy(copy, line);
            D_0030A430[i].isNewParagraph = isNew;
            isNew = 0;
            if (strlen(line) < 3)
                isNew = 1;
            i++;
            dst = line;
            src++;
        }
    } while (i != D_0030A434);
    D_0030A448 = 0;
    D_0030A438 = 480.0f;
    D_0030A43C = 480.0f;
    D_0030A450 = 0;
}
