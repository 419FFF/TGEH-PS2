#include "common.h"

s32 func_00167E70(void);
s32 func_00167E90(void);

s32 func_00168848(void)
{
    s32 r = 0;

    switch (func_00167E70()) {
    case 4:
        r = func_00167E90() != 3;
        break;
    case 5:
        r = func_00167E90() != 4;
        break;
    case 1:
        r = func_00167E90() != 1;
        break;
    case 2:
        switch (func_00167E90()) {
        case 1:
            r = 0;
            break;
        case 2:
            r = 1;
            break;
        case 7:
            r = 2;
            break;
        }
        break;
    case 9:
        switch (func_00167E90()) {
        case 3:
            r = 0;
            break;
        case 5:
            r = 1;
            break;
        case 7:
            r = 2;
            break;
        }
        break;
    case 6:
        switch (func_00167E90()) {
        case 8:
            r = 1;
            break;
        case 4:
            r = 2;
            break;
        case 7:
            r = 3;
            break;
        }
        break;
    case 8:
        switch (func_00167E90()) {
        case 3:
            r = 0;
            break;
        case 5:
            r = 1;
            break;
        case 4:
            r = 2;
            break;
        case 7:
            r = 3;
            break;
        }
        break;
    case 7:
        switch (func_00167E90()) {
        case 3:
        zero:
            r = 0;
            break;
        case 7:
            r = 1;
            break;
        case 5:
            r = 2;
            break;
        case 4:
            r = 3;
            break;
        }
        break;
    case 3:
        goto zero;
    }
    return r;
}
