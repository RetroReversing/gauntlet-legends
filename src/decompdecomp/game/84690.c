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

extern s32 D_game_E012A5F8_12A1F8;
extern s32 D_game_E0142F30_142B30;
extern unsigned char D_game_E00A6A80_A6680;
int func_game_E0085288_84E88(void *arg0) {
    if (D_game_E00A6A80_A6680 != 0) {
        return (*(unsigned short *)((char *)arg0 + 8)) & 1;
    }
    return 0;
}

M2C_UNK func_game_E00912A4_90EA4();                            /* extern */
M2C_UNK func_game_E00912EC_90EEC();                            /* extern */
extern u8 D_game_E00A6A80_A6680;
s32 func_game_E0085768_85368(void *arg0) {
    s32 var_s1;

    var_s1 = -1;
    if (D_game_E00A6A80_A6680 != 0) {
        func_game_E00912A4_90EA4();
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000) {
            var_s1 = M2C_FIELD(arg0, s32 *, 0x34);
        }
        func_game_E00912EC_90EEC();
    }
    return var_s1;
}

void func_game_E0086520_86120(void) {
    D_game_E0142F30_142B30 = 0;
    D_game_E012A5F8_12A1F8 = 0;
}

void func_game_E0086534_86134(void) {

}
