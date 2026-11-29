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

extern char D_game_E012EDE0_12E9E0[];
extern u8 D_game_E0142C14_142814;
void func_game_E00946D0_942D0(void) {
int __repair_literal;

    s32 var_a0;
    s32 var_v1;

    var_v1 = 0;
__repair_literal = 0;

    if ((s32) D_game_E0142C14_142814 > __repair_literal) {
        var_a0 = 0;
        do {
            *(D_game_E012EDE0_12E9E0 + var_a0) = 0;
            var_v1 += 1;
            var_a0 += 0x18;
        } while (var_v1 < (s32) D_game_E0142C14_142814);
    }
}

s32 func_game_E0094B58_94758(s32 arg0) {
    return (arg0 + 4) * 2;
}

