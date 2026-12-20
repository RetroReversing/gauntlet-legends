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

extern s32 D_game_E000F554_F154;
M2C_UNK func_game_E0099A00_99600(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_game_E00AE918_AE518;
void func_game_E000F038_EC38(void) {
    func_game_E0099A00_99600(&D_game_E00AE918_AE518, 0, 1);
}

s32 func_game_E000F170_ED70(s32 arg0) {
    D_game_E000F554_F154 = arg0;
    return 0;
}

void func_game_E000F180_ED80(void) {
    D_game_E000F554_F154 = 0;
}

s32 func_game_E000F18C_ED8C(s32 arg0) {
    M2C_UNK func_game_E0002640_2240(s32, M2C_UNK, s32);
    s32 func_game_E0003970_3570(s32, M2C_UNK, M2C_UNK);
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = (arg0 + 0x1F) & ~0x1F;
    temp_v0 = func_game_E0003970_3570(temp_s1, 1, 0x20);
    func_game_E0002640_2240(temp_v0, 0, temp_s1);
    return (temp_v0 & 0xFFFFFF) | 0x80000000;
}

void func_game_E000F1F4_EDF4(void) {

}

void func_game_E000F1FC_EDFC(void) {
    M2C_UNK func_game_E0010184_FD84(M2C_UNK, M2C_UNK (*)(), M2C_UNK);
    M2C_UNK func_game_E000F238_EE38();
    M2C_UNK func_game_E000F46C_F06C();
    func_game_E0010184_FD84(3, func_game_E000F46C_F06C, 0);
    func_game_E0010184_FD84(2, func_game_E000F238_EE38, 0);
}

extern f32 D_game_E01349A4_1345A4;
f32 func_game_E000F364_EF64(void) {
    return D_game_E01349A4_1345A4;
}

s32 func_game_E000F370_EF70(f32 arg0, f32 arg1) {
    f32 var_f12;
    s32 var_v0;

    var_f12 = arg0 + arg1;
    if (D_game_E01349A4_1345A4 < arg0) {
        var_f12 -= 14400.0f;
    }
    var_v0 = 1;
    if (!(var_f12 < D_game_E01349A4_1345A4)) {
        var_v0 = 0;
    }
    return var_v0;
}

M2C_UNK func_game_E000F3BC_EFBC();                            /* extern */
extern s8 D_game_E00AE9B0_AE5B0;
extern s16 D_game_E00AE9B2_AE5B2;
extern s16 D_game_E00AE9B4_AE5B4;
extern s32 D_game_E00AE9B8_AE5B8;
extern s32 D_game_E00AE9BC_AE5BC;
s32 func_game_E000F4F0_F0F0(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        s32 one = 1;
        D_game_E00AE9B8_AE5B8 = arg0;
        D_game_E00AE9B2_AE5B2 = arg1;
        D_game_E00AE9BC_AE5BC = arg2;
        D_game_E00AE9B4_AE5B4 = 0;
        D_game_E00AE9B0_AE5B0 = one;
        func_game_E000F3BC_EFBC();
    }
    return 1;
}

s32 func_game_E000F53C_F13C(s32 arg0) {
    return (arg0 & 0x0FFFFFFF) | 0xB0000000;
}

