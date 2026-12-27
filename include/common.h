/* context.h for SLES-52729: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))

/* This game keeps small globals (8 bytes or less) in $gp-relative small data. Declare those here WITHOUT
 * `extern` (for example `s32 D_8001B278;`): then the compiler reads them through $gp, like the game does.
 * With `extern`, it builds the full address instead and the function can't match. */

extern char D_002FDD20[];
extern s32 D_00327E20[];
typedef struct { s32 unk0, unk4, unk8; f32 unkC; s32 unk10[13]; } S_D_002FDDB0; /* 0x44 */
extern S_D_002FDDB0 D_002FDDB0[];

typedef struct {
    s32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
} S_D_0031BEB4;

extern S_D_0031BEB4 D_0031BEB4;

extern s32 D_002EB828;



extern void func_00183030(void **arg0, s32 arg1);
extern void func_00183650(void *arg0, void *arg1);
extern void func_001836B8(void *arg0);
extern void func_001836E8(void *arg0, void *arg2);

extern s32 D_002DD3FC[];


extern 

s32 D_002DA338;

s32 D_0030DF78;

extern s32 D_002DA330[];

s32 D_002EBA88;



extern s32 D_002DA334[];

extern s32 D_0030DF70[];

extern s32 D_0030E038[];

extern f32 D_00326380;
extern s32 D_00325A70[];
extern s32 D_00326010[];
extern s32 D_00326684;

extern s32 D_00326684;

extern s32 D_002D9C78;
extern s32 D_00301850[];
extern s8 D_002D9E04[];

extern void *D_002EB7E0;
extern void func_00182590(void *, void *);
extern void func_00182CB8(void *, void *);
extern void func_00182CC0(void *, void *);
extern void func_00182CE0(void *, void *);
extern void func_0025E7F0(void *, void *);
extern void func_0025EC10(void *, void *);
extern void func_0025EC38(void *, void *);
extern void func_0025EC60(void *, void *);

typedef struct {
    void *ptr;
    s32 data[10]; // enough to cover 0x17C and others
} S_func_00183650_arg0;

typedef struct {
    s32 data[10]; // enough to cover 0x11C, 0x120
} S_func_00183650_arg1;

typedef struct {
    void *ptr;
    s32 data[10];
} S_func_001836E8_arg0;

typedef struct {
    s32 data[10];
} S_func_001836E8_arg2;

typedef struct {
    void *ptr;
    s32 data[10];
} S_func_00184488_arg0;

typedef struct {
    s32 data[10];
} S_func_00184488_arg1;

typedef struct {
    void *ptr;
    s32 data[10];
} S_func_00184530_arg0;

typedef struct {
    s32 data[10];
} S_func_00184530_arg2;

/* D_002FDC90 (0x60 bytes): { f32 m[4][4]; f32 scale[4]; }. Player (D_0031BEB4.unk0): +0x2C model, +0xE8 pos[3],
 * +0x150 hit record (0x2C bytes: pos[3], +0x160 attacker, +0x168 damage), +0x174 u8 hit pending, +0x175 u8, +0x178 s32. */
