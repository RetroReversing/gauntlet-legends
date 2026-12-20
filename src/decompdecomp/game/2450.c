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

void func_game_E0002850_2450(s32 arg0) {
    M2C_UNK func_game_E0003650_3250();
    M2C_UNK func_game_E0010020_FC20(M2C_UNK);
    M2C_UNK func_game_E0010184_FD84(M2C_UNK, M2C_UNK (*)(), s32);
    M2C_UNK func_game_E00990B0_98CB0(s32, M2C_UNK);
    M2C_UNK func_game_E0099160_98D60(s32, M2C_UNK);
    M2C_UNK func_game_E0099470_99070(s32, M2C_UNK);
    M2C_UNK func_game_E00996B0_992B0();
    M2C_UNK func_game_E0002900_2500();
    extern s32 D_game_E0099424_99024;
    extern M2C_UNK func_game_E0099420_99020;
    s32 temp_s0;

    temp_s0 = (s32) &func_game_E0099420_99020 & ~0x1F;
    func_game_E00990B0_98CB0(temp_s0, 0x40);
    func_game_E0099160_98D60(temp_s0, 0x40);
    D_game_E0099424_99024 = (D_game_E0099424_99024 & ~0xFF) | 0x1D;
    func_game_E0099470_99070(temp_s0, 0x40);
    func_game_E0099160_98D60(temp_s0, 0x40);
    func_game_E00996B0_992B0();
    func_game_E0003650_3250();
    func_game_E0010020_FC20(2);
    func_game_E0010184_FD84(1, func_game_E0002900_2500, arg0);
}

void func_game_E0003628_3228(void) {

}
