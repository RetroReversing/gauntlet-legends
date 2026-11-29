/* C candidates for an undecompiled unit. The original ROM/assembly remains the linked baseline. */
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
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern u8 D_game_E0134E54_134A54[];
extern s32 D_game_E0134E5C_134A5C;
extern s32 D_game_E0134E60_134A60;
extern s32 D_game_E00FF620_FF220;
extern s32 D_game_E00A787C_A747C;
s32 func_game_E009E8B0_9E4B0(void *, s32);
s32 func_game_E00991E0_98DE0(void);
void func_game_E0099200_98E00(s32);
void *func_game_E009DEE0_9DAE0(void) {
    u8 *p = D_game_E0134E54_134A54;
    s32 old;
    s32 v;

    p[0] = 2;
    D_game_E0134E5C_134A5C = 0xA5000000;
    p[1] = 3;
    p[4] = 6;
    p[2] = 6;
    p[5] = 1;
    p[3] = 2;
    *(volatile s32 *)0xA4600024 = 3;
    *(volatile s32 *)0xA4600028 = 6;
    *(volatile s32 *)0xA460002C = 6;
    *(volatile s32 *)0xA4600030 = 2;
    D_game_E0134E60_134A60 = 0;
    func_game_E009E8B0_9E4B0(p + 0x10, 0x60);
    v = func_game_E00991E0_98DE0();
    old = D_game_E00A787C_A747C;
    D_game_E00A787C_A747C = (s32)(p - 4);
    D_game_E00FF620_FF220 = (s32)(p - 4);
    *(s32 *)(p - 4) = old;
    func_game_E0099200_98E00(v);
    return p - 4;
}
