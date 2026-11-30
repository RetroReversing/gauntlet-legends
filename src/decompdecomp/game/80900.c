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

extern s16 D_game_E00D4E90_D4A90;
M2C_UNK func_game_E00912A4_90EA4();                            /* extern */
M2C_UNK func_game_E00912EC_90EEC();                            /* extern */
M2C_UNK func_game_E008254C_8214C(s32);                         /* extern */
extern u8 D_game_E00A6A80_A6680;
M2C_UNK func_game_E00822C4_81EC4(s32);                         /* extern */
void func_game_E0082508_82108(s32 arg0) {
    if (D_game_E00A6A80_A6680 != 0) {
        func_game_E00912A4_90EA4();
        func_game_E00822C4_81EC4(arg0);
        func_game_E00912EC_90EEC();
    }
}

void func_game_E008279C_8239C(s32 arg0) {
    if (D_game_E00A6A80_A6680 != 0) {
        func_game_E00912A4_90EA4();
        func_game_E008254C_8214C(arg0);
        func_game_E00912EC_90EEC();
    }
}

s32 func_game_E008254C_8214C();
extern char D_game_E00CCEB4_CCAB4[];
void func_game_E00827E0_823E0(void) {
    s32 temp_a0;
    s32 var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = 0;
    do {
        temp_a0 = *(s32 *)(D_game_E00CCEB4_CCAB4 + var_s0);
        var_s0 += 0xFF8;
        var_s1 += 1;
        func_game_E008254C_8214C(temp_a0);
    } while (var_s1 < 8U);
}

M2C_UNK func_game_E0082ECC_82ACC(s32, s32, M2C_UNK, s32);      /* extern */
void func_game_E00830DC_82CDC(u8 arg0, u16 arg1, M2C_UNK arg2, u8 arg3) {
    if (D_game_E00A6A80_A6680 != 0) {
        func_game_E00912A4_90EA4();
        func_game_E0082ECC_82ACC(arg0 & 0xFF, arg1 & 0xFFFF, arg2, arg3 & 0xFF);
        func_game_E00912EC_90EEC();
    }
}

M2C_UNK func_game_E008329C_82E9C(s32, M2C_UNK, M2C_UNK);       /* extern */
void func_game_E0083BCC_837CC(s32 arg0, M2C_UNK arg1) {
    if (D_game_E00A6A80_A6680 != 0) {
        func_game_E00912A4_90EA4();
        func_game_E008329C_82E9C(arg0, arg1, 0);
        func_game_E00912EC_90EEC();
    }
}

void func_game_E0083FF0_83BF0(void) {
    D_game_E00D4E90_D4A90 = 0;
}

s32 func_game_E0088E34_88A34(s32); /* matched callee */
void func_game_E00842BC_83EBC(s32 arg0) {
    func_game_E0088E34_88A34(arg0 & 0xFFFF);
}

s32 func_game_E0084804_84404(void) {
    return 0;
}
