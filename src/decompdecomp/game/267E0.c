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

M2C_UNK func_game_E0029794_29394();                            /* extern */
extern s32 D_game_E013C1B0_13BDB0;
extern s32 D_game_E00FF078_FEC78;
s32 func_game_E0027388_26F88();
void func_game_E0027358_26F58(s32 arg0, M2C_UNK arg1) {
    M2C_UNK func_game_E0027210_26E10(s32, s32, M2C_UNK, M2C_UNK);
    func_game_E0027210_26E10(D_game_E013C1B0_13BDB0, arg0, arg1, 2);
}

void func_game_E0027434_27034(s32 arg0, s32 arg1) {
    func_game_E0027388_26F88(arg0, arg1, 2);
}

extern M2C_UNK *D_game_E0142C10_142810;
extern s32 D_game_E00FD950_FD550;
extern M2C_UNK D_game_E01291C0_128DC0;
void func_game_E0027530_27130(void) {
    D_game_E00FD950_FD550 = 0;
    D_game_E0142C10_142810 = &D_game_E01291C0_128DC0;
}

void func_game_E0028160_27D60(void) {
    D_game_E00FF078_FEC78 = 0;
    D_game_E013C1B0_13BDB0 = 0;
}

void func_game_E0029BF4_297F4(void) {
    func_game_E0029794_29394();
}

M2C_UNK func_game_E002A374_29F74(f32);                         /* extern */
void func_game_E002A4D0_2A0D0(f32 arg0) {
    func_game_E002A374_29F74(arg0 + 1.5707964f);
}

