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

void func_game_E0025D08_25908(void) {

}

extern s32 D_game_E012A848_12A448;
void func_game_E002605C_25C5C(void) {
    D_game_E012A848_12A448 = 0;
}

void func_game_E00264E0_260E0(void) {
    M2C_UNK func_game_E0002640_2240(M2C_UNK *, M2C_UNK, M2C_UNK);
    extern M2C_UNK D_game_E00AF1C8_AEDC8;
    extern M2C_UNK D_game_E00AF498_AF098;
    extern M2C_UNK D_game_E00AF588_AF188;
    extern M2C_UNK D_game_E00AF678_AF278;
    extern M2C_UNK D_game_E00AF768_AF368;
    extern s32 D_game_E00AF858_AF458;
    D_game_E00AF858_AF458 = 0;
    func_game_E0002640_2240(&D_game_E00AF1C8_AEDC8, 0xFF, 0xF0);
    func_game_E0002640_2240(&D_game_E00AF498_AF098, 0, 0xF0);
    func_game_E0002640_2240(&D_game_E00AF678_AF278, 0, 0xF0);
    func_game_E0002640_2240(&D_game_E00AF768_AF368, 0, 0xF0);
    func_game_E0002640_2240(&D_game_E00AF588_AF188, 0, 0xF0);
}

extern u32 D_game_E00AF1C8_AEDC8;
extern s32 D_game_E00AF498_AF098;
extern s32 D_game_E00AF588_AF188;
void func_game_E0026B74_26774(s32 arg0) {
    s32 var_a3;

    var_a3 = 0;
    do {
        if (((u32) *(&D_game_E00AF1C8_AEDC8 + var_a3) >> 0xA) == arg0) {
            *(&D_game_E00AF1C8_AEDC8 + var_a3) = -1U;
            *(&D_game_E00AF498_AF098 + var_a3) = 0;
            *(&D_game_E00AF588_AF188 + var_a3) = 0;
        }
        var_a3 += 1;
    } while (var_a3 < 0x3C);
}

