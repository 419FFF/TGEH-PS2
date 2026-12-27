#include "common.h"

typedef struct {
    s16 kw;
    u16 argc;
    s32 *args;
} ScriptCmd;
typedef struct {
    u8 pad0[6];
    u16 count;
    u8 pad8[0x20];
    ScriptCmd *cmds;
    s32 total;
} Script;
typedef struct { char c[2]; } Str2;

extern char *func_001DF6A8(char *);
extern char *func_001DF5D0(char *, char *);
extern s32 func_002406C0(const char *);
extern s32 func_0024F7E0(s32, char *);
extern s32 *func_0026DD50(s32, s32, s32);
extern void func_0026E540(void);
extern void func_0026E588(void);
extern s32 func_0027C4A0(const char *, const char *);
extern s32 func_0027C500(const char *, const char *, s32);
extern void *func_002C5558(void *, const void *, unsigned int);
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern unsigned int strlen(const char *);
extern s32 D_0031BED4;
extern char D_002EEF20[];
extern char D_002EEF28[];
extern char D_002EEF30[];
extern char D_002EEF38[];
extern char D_002EEF40[];
extern char D_002EEF48[];
extern char D_002EEF50[];
extern char D_002EEF58[];
extern char D_002EEF60[];
extern char D_002EEF68[];

static inline ScriptCmd *newCmd(Script *script) {
    s32 n = script->count;
    s32 old = n++;
    script->count = n;
    return &script->cmds[old];
}

void func_001DF6E8(Script *script, char **line) {
    char args[16][0x80];
    char word[0x80];
    char *start;
    char *p;
    ScriptCmd *cmd;
    s32 kw;
    s16 i;

    start = func_001DF6A8(*line);
    if (func_0027C500(start, D_002EEF20, 2) != 0 && strlen(start) != 0) {
        for (i = 0; i < 16; i++)
            args[i][0] = 0;
        cmd = newCmd(script);
        p = func_001DF5D0(start, word);
        kw = func_002406C0(word);
        if (kw >= 0) {
            p = func_001DF6A8(p);
            cmd->kw = kw;
            while (*p != ')') {
                char *end;
                s32 inQuote;

                p = func_001DF6A8(p + 1);
                inQuote = 0;
                start = p;
                end = p;
                while (*p && (inQuote || (*p != ',' && *p != ')'))) {
                    if (*p == '"') {
                        if (inQuote)
                            inQuote = 0;
                        else
                            inQuote = 1;
                    }
                    if (*p != ' ' && *p != '\t')
                        end = p + 1;
                    p++;
                }
                func_002C5558((void *)(cmd->argc * 0x80 + (u32)args), start, end - start);
                args[cmd->argc][end - start] = 0;
                cmd->argc++;
            }
        } else if (func_0027C4A0(word, D_002EEF28) == 0) {
            cmd->kw = func_002406C0(D_002EEF30);
            p = func_001DF6A8(p);
            p = func_001DF5D0(p, word);
            strcpy(args[cmd->argc], word);
            cmd->argc++;
            p = func_001DF6A8(p);
            p = func_001DF5D0(p, word);
            *(Str2 *)args[cmd->argc] = *(Str2 *)D_002EEF38;
            strcat(args[cmd->argc], word);
            strcat(args[cmd->argc], D_002EEF38);
            cmd->argc++;
            p = func_001DF6A8(p);
            p = func_001DF5D0(p, word);
            strcpy(args[cmd->argc], word);
            cmd->argc++;
            p = func_001DF6A8(p);
            p = func_001DF5D0(p, word);
            p = func_001DF6A8(p);
        } else if (func_0027C4A0(word, D_002EEF40) == 0) {
            cmd->kw = func_002406C0(D_002EEF48);
            p = func_001DF6A8(p);
        } else if (func_0027C4A0(word, D_002EEF50) == 0) {
            cmd->kw = func_002406C0(D_002EEF58);
            p = func_001DF6A8(p);
        } else {
            cmd->kw = func_002406C0(D_002EEF60);
            strcpy(args[cmd->argc], word);
            cmd->argc++;
            p = func_001DF6A8(p);
            p = func_001DF5D0(p, word);
            p = func_001DF6A8(p);
            p = func_001DF5D0(p, word);
            strcpy(args[cmd->argc], word);
            cmd->argc++;
            p = func_001DF6A8(p);
            if (*p) {
                cmd->kw = func_002406C0(D_002EEF68);
                p = func_001DF5D0(p, word);
                *(Str2 *)args[cmd->argc] = *(Str2 *)D_002EEF38;
                strcat(args[cmd->argc], word);
                strcat(args[cmd->argc], D_002EEF38);
                cmd->argc++;
                p = func_001DF6A8(p);
                p = func_001DF5D0(p, word);
                strcpy(args[cmd->argc], word);
                cmd->argc++;
                p = func_001DF6A8(p);
            }
        }
        func_0026E540();
        cmd->args = func_0026DD50(cmd->argc * 4, 1, 1);
        func_0026E588();
        for (i = 0; i < cmd->argc; i++)
            cmd->args[i] = func_0024F7E0(D_0031BED4, args[i]);
        script->total += cmd->argc;
    }
}
