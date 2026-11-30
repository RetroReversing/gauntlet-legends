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

M2C_UNK func_game_E00912A4_90EA4();                            /* extern */
M2C_UNK func_game_E00912EC_90EEC();                            /* extern */
M2C_UNK func_game_E00916F4_912F4(s32, s32, s32, s32, s32);     /* extern */
extern u8 D_game_E00A6A80_A6680;
void func_game_E0094B64_94764(s32 arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4) {
    if ((D_game_E00A6A80_A6680 != 0) & (~arg0 != 0)) {
        func_game_E00912A4_90EA4();
        func_game_E00916F4_912F4(arg0, (arg1 & 0xFF) << 0x10, (arg2 & 0xFF) << 0x10, (arg3 & 0xFF) << 0x10, arg4 << 0x10);
        func_game_E00912EC_90EEC();
    }
}

