#include "common.h"

/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_00176C60();                            /* extern */
M2C_UNK func_00189F50();                            /* extern */
M2C_UNK func_00190528();                            /* extern */
M2C_UNK func_00193D18();                            /* extern */
M2C_UNK func_00196748();                            /* extern */
M2C_UNK func_001ACBC0();                            /* extern */
M2C_UNK func_001AD498();                            /* extern */
M2C_UNK func_001AEC18();                            /* extern */
M2C_UNK func_001AFA68();                            /* extern */
M2C_UNK func_001B13A0();                            /* extern */
M2C_UNK func_001B7E28();                            /* extern */
M2C_UNK func_001BBD50();                            /* extern */
M2C_UNK func_001BBD58();                            /* extern */
M2C_UNK func_001BBE40();                            /* extern */
M2C_UNK func_001C25D8();                            /* extern */
M2C_UNK func_00297CB8();                            /* extern */

void func_001A3CF8(void) {
    func_001BBD50();
    func_001B7E28();
    func_001C25D8();
    func_00193D18();
    func_00196748();
    func_001BBE40();
    func_001B13A0();
    func_00190528();
    func_00189F50();
    func_001ACBC0();
    func_001BBD58();
    func_00297CB8();
    func_001AEC18();
    func_001AD498();
    func_001AFA68();
    func_00176C60();
}
