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

u8 *func_game_E00104C0_100C0(u8 *arg0, u8 *arg1) {
    u8 *var_a1;
    u8 *var_v1;
    u8 temp_v0;
    u8 temp_v0_2;

    temp_v0 = *arg1;
    var_a1 = arg1 + 1;
    var_v1 = arg0 + 1;
    *arg0 = temp_v0;
    if (temp_v0 != 0) {
        do {
            temp_v0_2 = *var_a1;
            var_a1 += 1;
            *var_v1 = temp_v0_2;
            var_v1 += 1;
        } while (temp_v0_2 != 0);
    }
    return arg0;
}

u8 *func_game_E00104F0_100F0(u8 *arg0, u8 *arg1) {
    u8 *temp_v1;
    u8 *var_a0;
    u8 *var_a1;
    u8 temp_v0;

    var_a0 = arg0;
    var_a1 = arg1;
    temp_v1 = var_a0;
    if (*temp_v1 != 0) {
        do {
            var_a0 += 1;
        } while (*var_a0 != 0);
    }
    do {
        temp_v0 = *var_a1;
        var_a1 += 1;
        *var_a0 = temp_v0;
        var_a0 += 1;
    } while (temp_v0 != 0);
    return temp_v1;
}

