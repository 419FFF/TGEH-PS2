#include "common.h"

typedef struct { f32 a, b, x; } Pos_17E;
typedef struct { char s[75]; } Str_17E;

s32 func_00178878(void);
void func_0017D178(char *, f32, s32, f32);
void func_0017DDC8(s32);
void func_0017E0E0(void);
void func_001E2B78(s32, s32);
void func_001E2D20(s32);
void *func_002C5700(void *, s32, u32);
extern char D_002DA2EC;
extern s32 D_0030D014, D_0030D018, D_0030D01C, D_0030D020, D_0030D104, D_0030D238, D_0030D244, D_00327A94;
extern char D_0030D028[];
extern Pos_17E D_0030D118;
extern char D_00324528[];
extern Str_17E D_002EB6A0;
extern char D_002EB6F0[], D_002EB6F8[];

static inline void end_17E(char *text, f32 x)
{
    s32 on = D_0030D014 == 1 && D_0030D018 == 3;

    func_0017D178(text, x, on, 295.0f);
}

static inline void button2_17E(char *text, f32 *x, s32 col)
{
    s32 on = D_0030D014 == col && D_0030D018 == 3;

    func_0017D178(text, *x, on, 295.0f);
}

void func_0017E2A8(s32 input)
{
    char cur[2];
    func_002C5700(cur, 0, 2);
    {
    Str_17E letters = D_002EB6A0;

    if (input == -1) {
        D_0030D014 = 0;
        D_0030D018 = 0;
        D_0030D01C = 0;
        func_002C5700(D_0030D028, '_', 9);
        D_0030D028[8] = 0;
        D_0030D020 = 0;
        func_001E2B78(D_0030D238, 1);
    } else if (input < -3 || input > -1) {
        if (input & 4) {
            switch (D_0030D018) {
            case 0:
                if (D_0030D01C < 8) {
                    D_0030D028[D_0030D01C++] = D_0030D014 + 'A';
                }
                break;
            case 1:
                if (D_0030D01C < 8) {
                    D_0030D028[D_0030D01C++] = D_0030D014 + 'J';
                }
                break;
            case 2:
                if (D_0030D01C < 8) {
                    D_0030D028[D_0030D01C++] = D_0030D014 + 'S';
                }
                break;
            case 3:
                if (D_0030D014 == 0) {
                    if (D_0030D01C > 0) {
                        D_0030D01C--;
                    }
                    D_0030D028[D_0030D01C] = '_';
                }
                break;
            }
            if (D_0030D018 == 3 && D_0030D014 == 1 && D_0030D028[0] != '_') {
                D_0030D020 = 1;
            }
        } else if (input & 2) {
            func_0017DDC8(2);
            D_0030D244 = 0xE;
        } else if (input & 0x80) {
            D_0030D014++;
            if (D_0030D018 == 2 && D_0030D014 == 8) {
                D_0030D014 = 0;
            } else if (D_0030D018 == 3 && D_0030D014 > 1) {
                D_0030D014 = 0;
            }
            if (D_0030D014 > 8) {
                D_0030D014 = 0;
            }
        } else if (input & 0x40) {
            D_0030D014--;
            if (D_0030D014 < 0) {
                D_0030D014 = 8;
                if (D_0030D018 == 2) {
                    D_0030D014 = 7;
                } else if (D_0030D018 == 3) {
                    D_0030D014 = 1;
                }
            }
        } else if (input & 0x10) {
            D_0030D018--;
            if (D_0030D018 == 2 && D_0030D014 == 1) {
                D_0030D014 = 3;
            }
            if (D_0030D018 < 0) {
                D_0030D018 = 3;
            }
            if (D_0030D018 == 3) {
                if (D_0030D014 > 2) {
                    D_0030D014 = 1;
                } else {
                    D_0030D014 = 0;
                }
            }
        } else if (input & 0x20) {
            D_0030D018++;
            if (D_0030D018 > 3) {
                D_0030D018 = 0;
                if (D_0030D014 == 1) {
                    D_0030D014 = 3;
                }
            }
            if (D_0030D018 == 3) {
                if (D_0030D014 > 2) {
                    D_0030D014 = 1;
                } else {
                    D_0030D014 = 0;
                }
            }
        }
        if (D_0030D018 == 2 && D_0030D014 > 7) {
            D_0030D014 = 7;
        }
    } else if (input == -3) {
        if (D_0030D020 == 1) {
            char *src;
            char *dst;

            D_0030D020 = 2;
            src = D_0030D028;
            dst = D_00324528;
            do {
                *dst++ = *src++;
            } while (*src != 0 && *src != '_');
            *dst = 0;
            func_0017E0E0();
            D_0030D104 = 0x12;
            func_001E2D20(3);
        } else if (D_0030D020 == 2) {
            s32 result = func_00178878();

            if (result == 0xB) {
                D_00327A94 = 3;
            } else if (result == 3 || result == 4) {
                func_0017DDC8(2);
                D_0030D244 = 0xE;
                D_0030D104 = 0;
                D_0030D020 = 0;
            }
        }
    } else if (input == -2) {
        char letter;

        switch (D_0030D018) {
        case 0:
            letter = D_0030D014 + 'A';
            break;
        case 1:
            letter = D_0030D014 + 'J';
            break;
        case 2:
            letter = D_0030D014 + 'S';
            break;
        default:
            letter = 0;
            break;
        }
        D_002DA2EC = letter;
        func_0017D178(letters.s, D_0030D118.x, 0, 220.0f);
        button2_17E(D_002EB6F0, &D_0030D118.x, 0);
        end_17E(D_002EB6F8, D_0030D118.x + 80.0f);
        func_0017D178(D_0030D028, D_0030D118.x + 20.0f, 0, 345.0f);
    }
    }
}
