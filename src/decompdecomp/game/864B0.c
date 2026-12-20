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

extern M2C_UNK (*D_game_E00EA06C_E9C6C)();
extern void (*D_game_E00EA068_E9C68)(void *, int);
void func_game_E00868B0_864B0(void *buffer) { D_game_E00EA068_E9C68(buffer, 0); }

void func_game_E00868D4_864D4(void) {
    D_game_E00EA06C_E9C6C();
}

extern u32 D_game_E00A5BE0_A57E0;
s32 func_game_E00868F8_864F8(void) {
    u32 temp_lo;

    temp_lo = D_game_E00A5BE0_A57E0 * 0xA8351D63;
    D_game_E00A5BE0_A57E0 = temp_lo;
    return (temp_lo >> 6) & 0xFFFF;
}

void func_game_E0086A68_86668(s32 *arg0) {
    *arg0 <<= 8;
}

u32 func_game_E0091FDC_91BDC(M2C_UNK);                         /* extern */
void func_game_E0086A78_86678(u32 *arg0, M2C_UNK arg1) {
    *arg0 = (u32) (((u32) (*arg0 << 0x10) / func_game_E0091FDC_91BDC(arg1)) * 0x3E8) >> 5;
}

u32 func_game_E0086AD8_866D8(u32 arg0) {
    return arg0 >> 8;
}

extern u8 D_game_E00A6A80_A6680;
u8 func_game_E0086D00_86900(void) {
    return D_game_E00A6A80_A6680;
}

void func_game_E0086D0C_8690C(void) {

}

extern s32 D_game_E00FF25C_FEE5C;
s32 func_game_E0086D14_86914(void) {
    if (D_game_E00A6A80_A6680 != 0) return (s32)&D_game_E00FF25C_FEE5C;
    return 0;
}

