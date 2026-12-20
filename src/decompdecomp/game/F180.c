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

extern s16 D_game_E00AE9C2_AE5C2;
M2C_UNK func_game_E0099B30_99730(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_game_E01277B0_1273B0;
void func_game_E000F7C8_F3C8(void) {
    func_game_E0099B30_99730(&D_game_E01277B0_1273B0, 0x29F, 1);
}

s16 func_game_E000F8E8_F4E8(void) {
    return D_game_E00AE9C2_AE5C2;
}

M2C_UNK func_8002C3E0();                            /* extern */
extern s16 D_game_E00AEA28_AE628;
void func_game_E000FA9C_F69C(s16 arg0) {
    D_game_E00AEA28_AE628 = arg0;
    func_8002C3E0();
}

extern s16 D_game_E00AEA20_AE620;
extern s16 D_game_E00AEA22_AE622;
void func_game_E000FABC_F6BC(s32 *arg0, s32 *arg1) {
    *arg0 = (s32) D_game_E00AEA20_AE620;
    *arg1 = (s32) D_game_E00AEA22_AE622;
}

extern s16 D_game_E00AEA24_AE624;
extern s16 D_game_E00AEA26_AE626;
void func_game_E000FBD4_F7D4(s32 *arg0, s32 *arg1) {
    *arg0 = (s32) D_game_E00AEA24_AE624;
    *arg1 = (s32) D_game_E00AEA26_AE626;
}

