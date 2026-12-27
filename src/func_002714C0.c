#include "common.h"

typedef struct { s32 unk0; s32 unk4; } M27;
typedef struct { char pad0[0xB0]; M27 *mode; } O27;
extern char *strcpy(char *d, const char *s);
extern char *func_002C7F60(const char *s, const char *set);
extern s32 func_0027C4A0(const char *a, const char *b);

void func_002714C0(O27 *obj, char **name)
{
    char buf[128];
    char *s;
    char *end;
    s32 i;
    s32 value;

    if (obj->mode) {
        strcpy(buf, *name);
        s = buf;
        i = 0;
        do {
            while (*s == ' ')
                s++;
            end = func_002C7F60(s, ",");
            if (end) {
                while (*end == ' ' || *end == ',')
                    end--;
                end++;
                *end = 0;
            }
            if (!func_0027C4A0(s, "C1")) {
                value = 0;
                if (i == 0)
                    obj->mode->unk4 = 0;
            } else if (!func_0027C4A0(s, "T1")) {
                value = 1;
            } else if (!func_0027C4A0(s, "T1_X_T2")) {
                value = 4;
            } else if (!func_0027C4A0(s, "T1_P_T2")) {
                value = 11;
            } else if (!func_0027C4A0(s, "T1_X_C1")) {
                value = 2;
            } else if (!func_0027C4A0(s, "T1_X_C1_P_C2")) {
                value = 5;
            } else if (!func_0027C4A0(s, "T1_X_C1_P_T2")) {
                value = 6;
            } else if (!func_0027C4A0(s, "T1_X_C1_X_T2")) {
                value = 7;
            } else if (!func_0027C4A0(s, "T1_X_C1_X_2")) {
                value = 8;
            } else if (!func_0027C4A0(s, "T1_X_C1_X_4")) {
                value = 9;
            } else if (!func_0027C4A0(s, "T1_X_A_T2_X_IA_X_C1")) {
                value = 10;
            } else if (!func_0027C4A0(s, "T1_X_T2_X_2")) {
                value = 12;
            } else if (!func_0027C4A0(s, "T1_P_C1_X_T2_X_2")) {
                value = 23;
            } else if (!func_0027C4A0(s, "MILOPAINT")) {
                value = 14;
            } else if (!func_0027C4A0(s, "T1_X_LIGHTMAP")) {
                value = 15;
            } else if (!func_0027C4A0(s, "T1_X_C1_P_T2_X_C1")) {
                value = 16;
            } else if (!func_0027C4A0(s, "T1_X_C1_CEL_OUTLINE")) {
                value = 18;
            } else if (!func_0027C4A0(s, "T1_X_IA2_X_C1_P_T2_X_A2")) {
                value = 19;
            } else if (!func_0027C4A0(s, "T1_X_C1_X_2_P_T2")) {
                value = 20;
            } else if (!func_0027C4A0(s, "T1_X_IA2_P_T3_X_A2_X_C1_X_2")) {
                value = 22;
            } else if (!func_0027C4A0(s, "T1_X_C1_X_IT2")) {
                value = 24;
            } else if (!func_0027C4A0(s, "dontcare")) {
                value = 25;
            }
            if (i == 0)
                obj->mode->unk0 = value;
            else
                obj->mode->unk4 = value;
            s = end ? end + 1 : NULL;
            i++;
        } while (s);
    }
}
