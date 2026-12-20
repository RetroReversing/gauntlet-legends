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

extern s32 D_game_E00A6AA8_A66A8;
s32 func_game_E009A340_99F40(u32 frequency) {
    u32 dac_rate;
    u8 bit_rate;
    float value;

    value = D_game_E00A6AA8_A66A8 / (float)frequency + 0.5f;
    dac_rate = value;
    if (dac_rate < 132) {
        return -1;
    }
    bit_rate = dac_rate / 66;
    if (bit_rate > 16) {
        bit_rate = 16;
    }
    *(volatile u32 *)0xA4500010 = dac_rate - 1;
    *(volatile u32 *)0xA4500014 = bit_rate - 1;
    *(volatile u32 *)0xA4500008 = 1;
    return D_game_E00A6AA8_A66A8 / (s32)dac_rate;
}
