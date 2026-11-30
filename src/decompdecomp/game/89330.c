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

s32 func_game_E0091380_90F80();
s32 func_game_E0091760_91360();
s32 func_game_E008978C_8938C();
s32 func_game_E0089B34_89734();
s32 func_game_E0089D38_89938();
extern char D_game_E013653C_13613C[];
extern char D_game_E0136588_136188[];
extern char D_game_E013659C_13619C[];
extern char D_game_E01365F9_1361F9[];
s32 func_game_E008A4D4_8A0D4(s32 arg0) {
    s32 temp_s1;
    s32 temp_s3;
    s32 temp_v0;
    void *temp_s2;

    temp_s3 = arg0 & 0xFF;
    temp_v0 = func_game_E0089D38_89938(temp_s3, 0xFF, 0xFFFF, 1);
    if (temp_v0 != -1) {{ s32 __repair_value; __repair_value = temp_v0 * 0x1A0; temp_s1 = __repair_value; }
        temp_s2 = temp_s1 + D_game_E013653C_13613C;
        *(D_game_E01365F9_1361F9 + temp_s1) = 1;
        *(D_game_E0136588_136188 + temp_s1) = 1;
        func_game_E008978C_8938C(temp_s2);
        *(s32 *)(D_game_E013659C_13619C + temp_s1) = temp_v0 | ~0xFF;
        if (func_game_E0091380_90F80(temp_v0) & 0xFF) {
            func_game_E0091760_91360(temp_v0);
        }
        *(s32 *)(D_game_E013653C_13613C + temp_s1) = 0;
        func_game_E0089B34_89734(temp_s2, temp_s3);
    }
    return temp_v0;
}
