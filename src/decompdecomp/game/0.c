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

extern s32 D_game_E012A824_12A424;
extern s32 D_game_E012A828_12A428;
extern s32 D_game_E012A82C_12A42C;
extern s32 D_game_E012A830_12A430;
extern s32 D_game_E012A834_12A434;
extern s32 D_game_E012A838_12A438;
extern s32 D_game_E012A83C_12A43C;
extern s32 D_game_E01301D4_12FDD4;
extern s32 D_game_E013C180_13BD80;
void func_game_E0000400_0(void) {
    D_game_E012A83C_12A43C = -1;
    D_game_E012A838_12A438 = -1;
    D_game_E012A834_12A434 = -1;
    D_game_E012A830_12A430 = -1;
    D_game_E012A82C_12A42C = -1;
    D_game_E012A828_12A428 = -1;
    D_game_E012A824_12A424 = -1;
    D_game_E013C180_13BD80 = D_game_E01301D4_12FDD4;
}

void func_game_E00005E8_1E8(s32 arg0, s32 arg1) {
    func_game_E0000860_460(arg1);
}

extern s32 D_game_E00ACF08_ACB08;
extern s32 D_game_E00ACF10_ACB10;
extern s32 D_game_E00ACF0C_ACB0C;
void func_game_E00009F0_5F0(s32 arg0, s32 arg1) {
    D_game_E00ACF08_ACB08 = arg0;
    D_game_E00ACF10_ACB10 = arg1;
    D_game_E00ACF0C_ACB0C = 0;
}

